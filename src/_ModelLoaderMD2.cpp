#include "_ModelLoaderMD2.h"
_ModelLoaderMD2::_ModelLoaderMD2()
{
    pos.x = 0;
    pos.y = -7.5;
    pos.z = 1550;
    scl.x = .1;
    scl.y = .1;
    scl.z = .1;
    game=1;
}

_ModelLoaderMD2::~_ModelLoaderMD2()
{
    FreeModel(&md2file);
}

void _ModelLoaderMD2::FreeModel(struct md2_model_t* mdl)
{

  if (mdl->skins)
    {
      free (mdl->skins);
      mdl->skins = NULL;
    }

  if (mdl->texcoords)
    {
      free (mdl->texcoords);
      mdl->texcoords = NULL;
    }

  if (mdl->triangles)
    {
      free (mdl->triangles);
      mdl->triangles = NULL;
    }

  if (mdl->glcmds)
    {
      free (mdl->glcmds);
      mdl->glcmds = NULL;
    }

  if (mdl->frames)
    {

      for (int i = 0; i < mdl->header.num_frames; ++i)
	{
	  free (mdl->frames[i].verts);
	  mdl->frames[i].verts = NULL;
	}

      free (mdl->frames);
      mdl->frames = NULL;
    }
}


int _ModelLoaderMD2::ReadMD2Model(const char* filename, char *filename2, struct md2_model_t* mdl)
{
   FILE *fp;

  fp = fopen (filename, "rb");
  if (!fp)
    {
      fprintf (stderr, "Error: couldn't open \"%s\"!\n", filename);
      return 0;
    }

  /* Read header */
  fread (&mdl->header, 1, sizeof (struct md2_header_t), fp);

  if ((mdl->header.ident != 844121161) ||
      (mdl->header.version != 8))
    {
      /* Error! */
      fprintf (stderr, "Error: bad version or identifier\n");
      fclose (fp);
      return 0;
    }

  /* Memory allocations */
  mdl->skins = (struct md2_skin_t *)malloc (sizeof (struct md2_skin_t) * mdl->header.num_skins);
  mdl->texcoords = (struct md2_texCoord_t *)malloc (sizeof (struct md2_texCoord_t) * mdl->header.num_st);
  mdl->triangles = (struct md2_triangle_t *)malloc (sizeof (struct md2_triangle_t) * mdl->header.num_tris);
  mdl->frames = (struct md2_frame_t *)malloc (sizeof (struct md2_frame_t) * mdl->header.num_frames);
  mdl->glcmds = (int *)malloc (sizeof (int) * mdl->header.num_glcmds);

  /* Read model data */
  fseek (fp, mdl->header.offset_skins, SEEK_SET);
  fread (mdl->skins, sizeof (struct md2_skin_t),mdl->header.num_skins, fp);

  fseek (fp, mdl->header.offset_st, SEEK_SET);
  fread (mdl->texcoords, sizeof (struct md2_texCoord_t),mdl->header.num_st, fp);

  fseek (fp, mdl->header.offset_tris, SEEK_SET);
  fread (mdl->triangles, sizeof (struct md2_triangle_t),mdl->header.num_tris, fp);

  fseek (fp, mdl->header.offset_glcmds, SEEK_SET);
  fread (mdl->glcmds, sizeof (int), mdl->header.num_glcmds, fp);

  /* Read frames */
  fseek (fp, mdl->header.offset_frames, SEEK_SET);
  for (int i = 0; i < mdl->header.num_frames; ++i)
    {
      /* Memory allocation for vertices of this frame */
      mdl->frames[i].verts = (struct md2_vertex_t *)malloc (sizeof (struct md2_vertex_t) * mdl->header.num_vertices);

      /* Read frame data */
      fread (mdl->frames[i].scale, sizeof (vec3_t), 1, fp);
      fread (mdl->frames[i].translate, sizeof (vec3_t), 1, fp);
      fread (mdl->frames[i].name, sizeof (char), 16, fp);
      fread (mdl->frames[i].verts, sizeof (struct md2_vertex_t),mdl->header.num_vertices, fp);

      cout<<i<<"  "<< mdl->frames[i].name<<endl;
    }

    for(int i =0; i<mdl->header.num_skins; i++){
        cout<<mdl->skins[i].name<<endl;
       myTex->loadTexture(filename2);
       mdl->tex_id = myTex->tex;
    }
     EndFrame = 39;//mdl->header.num_frames-1;

  fclose (fp);
  return 1;
}

void _ModelLoaderMD2::RenderFrame(int n, const struct md2_model_t* mdl)
{
   /* Check if n is in a valid range */
  if ((n < 0) || (n > mdl->header.num_frames - 1))
    return;

  /* Enable model's texture */
  glBindTexture (GL_TEXTURE_2D, mdl->tex_id);

  /* Draw the model */
  glBegin (GL_TRIANGLES);
    /* Draw each triangle */
    for (int i = 0; i < mdl->header.num_tris; ++i)
      {
	/* Draw each vertex */
	for (int j = 0; j < 3; ++j)
	  {
	    pframe = &mdl->frames[n];
	    pvert = &pframe->verts[mdl->triangles[i].vertex[j]];

	    /* Compute texture coordinates */
	    s = (GLfloat)mdl->texcoords[mdl->triangles[i].st[j]].s / mdl->header.skinwidth;
	    t = (GLfloat)mdl->texcoords[mdl->triangles[i].st[j]].t / mdl->header.skinheight;

	    /* Pass texture coordinates to OpenGL */
	    glTexCoord2f (s, t);

	    /* Normal vector */
	    glNormal3fv (anorms_table[pvert->normalIndex]);

	    /* Calculate vertex real position */
	    v[0] = (pframe->scale[0] * pvert->v[0]) + pframe->translate[0];
	    v[1] = (pframe->scale[1] * pvert->v[1]) + pframe->translate[1];
	    v[2] = (pframe->scale[2] * pvert->v[2]) + pframe->translate[2];

	    glVertex3fv (v);
	  }
      }
  glEnd ();
}




void _ModelLoaderMD2::RenderFrameItpWithGLCmds(int n, float interp, const struct md2_model_t* mdl)
{
     /* Check if n is in a valid range */
  if ((n < 0) || (n > mdl->header.num_frames - 1))
    return;

  /* Enable model's texture */
  glBindTexture (GL_TEXTURE_2D, mdl->tex_id);

  /* pglcmds points at the start of the command list */
  pglcmds = mdl->glcmds;

  /* Draw the model */
  while ((i = *(pglcmds++)) != 0)
    {
      if (i < 0)
	{
	  glBegin (GL_TRIANGLE_FAN);
	  i = -i;
	}
      else
	{
	  glBegin (GL_TRIANGLE_STRIP);
	}

      /* Draw each vertex of this group */
      for (/* Nothing */; i > 0; --i, pglcmds += 3)
	{
	  packet = (struct md2_glcmd_t *)pglcmds;
	  pframe1 = &mdl->frames[n];
	  pframe2 = &mdl->frames[n + 1];
	  pvert1 = &pframe1->verts[packet->index];
	  pvert2 = &pframe2->verts[packet->index];

	  /* Pass texture coordinates to OpenGL */
	  glTexCoord2f (packet->s, packet->t);

	  /* Interpolate normals */
	  n_curr = anorms_table[pvert1->normalIndex];
	  n_next = anorms_table[pvert2->normalIndex];

	  norm[0] = n_curr[0] + interp * (n_next[0] - n_curr[0]);
	  norm[1] = n_curr[1] + interp * (n_next[1] - n_curr[1]);
	  norm[2] = n_curr[2] + interp * (n_next[2] - n_curr[2]);

	  glNormal3fv (norm);

	  /* Interpolate vertices */
	  v_curr[0] = pframe1->scale[0] * pvert1->v[0] + pframe1->translate[0];
	  v_curr[1] = pframe1->scale[1] * pvert1->v[1] + pframe1->translate[1];
	  v_curr[2] = pframe1->scale[2] * pvert1->v[2] + pframe1->translate[2];

	  v_next[0] = pframe2->scale[0] * pvert2->v[0] + pframe2->translate[0];
	  v_next[1] = pframe2->scale[1] * pvert2->v[1] + pframe2->translate[1];
	  v_next[2] = pframe2->scale[2] * pvert2->v[2] + pframe2->translate[2];

	  v[0] = v_curr[0] + interp * (v_next[0] - v_curr[0]);
	  v[1] = v_curr[1] + interp * (v_next[1] - v_curr[1]);
	  v[2] = v_curr[2] + interp * (v_next[2] - v_curr[2]);

	  glVertex3fv (v);
	}
      glEnd ();
    }
}


void _ModelLoaderMD2::Animate(int start, int end, int* frame, float* interp)
{
     if ((*frame < start) || (*frame > end))
    *frame = start;

    if (*interp >= 1.0f)
    {
      /* Move to next frame */
      *interp = 0.0f;
      (*frame)++;

      if (*frame >= end)
	*frame = start;
    }
}

void _ModelLoaderMD2::initModel(const char* filename, char *filename2)
{
     /* Load MD2 model file */
     EndFrame = 39;

    if (!ReadMD2Model (filename, filename2, &md2file))
    exit (EXIT_FAILURE);
}


void _ModelLoaderMD2::Draw(float &interp, int &n)
{
  //static int n = 0; /* The current frame */
  //static float interp = 0.0;
  //static double curent_time = 0;
  //static double last_time = 0;

  //last_time = curent_time;
  //curent_time = (double)glutGet (GLUT_ELAPSED_TIME) / 1000.0;

  /* Animate model from frames 0 to num_frames-1 */
  //interp += 10 * (curent_time - last_time);
  delta_time = interp/10;
  if(!ifGun){
     moveChar();}
  Animate (StartFrame, EndFrame, &n, &interp);


//this is blade model
  glScalef(scl.x,scl.y,scl.z);
  glTranslatef (pos.x, pos.y, pos.z);
// Step 1: Rotate to make the model upright (this is correct)
glRotatef(-90.0f, 1.0, 0.0, 0.0);
// Step 3: Apply the Z-axis rotation (dirAngleZ)
glRotatef(dirAngleZ, 0.0, 0.0, 1.0);

  /* Draw the model */
  // RenderFrame (n, &md2file);
  // RenderFrameWithGLCmds (n, &md2file);
  //RenderFrameItp (n, interp, &md2file);

   RenderFrameItpWithGLCmds (n, interp, &md2file);
}

void _ModelLoaderMD2::actions()
{
    switch(actionTrigger)
    {
   case STAND:
       StartFrame= 0;
       EndFrame= 39;

    break;
   case RUN:
       StartFrame= 40;
       EndFrame= 45;
    break;
   case ATTACK:
       StartFrame= 46;
       EndFrame= 54;

    break;
   case PAIN:
       StartFrame= 55;
       EndFrame= 66;

    break;
   case JUMP:

       StartFrame= 67;
       EndFrame= 72;

    break;
    case FLIP:
       StartFrame= 73;
       EndFrame= 84;

    break;
   case TAUNT:
       StartFrame= 96;
       EndFrame= 112;

    break;
   case CRSTAND:
       StartFrame= 136;
       EndFrame= 154;

    break;
   case DEATH:
       glColor3f(1,0,0);
       StartFrame= 179;
       EndFrame= 190;
    break;
   case WAVE:
       StartFrame= 113;
       EndFrame= 123;
       //can be attack
    break;
    }
}

void _ModelLoaderMD2::moveChar()
{
    //checkInputs();
    float distX = speedX * delta_time;
    float distZ = speedZ * delta_time;
    //cout << "speedZ: " << speedZ << endl;

    // first game
    if(game  == 1){
        pos.x += distX* sin((dirAngleZ-90)*PI/180.0);
        pos.z += distZ* cos((dirAngleZ-90)*PI/180.0);
    }
    else if (game == 2){
        if (pos.z <=-501 && pos.z>=-1699 && pos.x<=190 && pos.x>=-189){
            pos.x += distX * sin((dirAngleZ-90)*PI/180.0);
            pos.z += distZ * cos((dirAngleZ-90)*PI/180.0);

            if (pos.x>=190){
                pos.x = 190;
            }
            if (pos.x<=-189){
                pos.x = -189;
            }
            if (pos.z<=-1700){
                pos.z = -1700;
            }
        }
        if (pos.z >=-501 && pos.z <=-101 && pos.x<=190 && pos.x>=-1378){
            pos.x += distX * sin((dirAngleZ-90)*PI/180.0);
            pos.z += distZ * cos((dirAngleZ-90)*PI/180.0);

            if (pos.x>=190){
                pos.x = 190;
            }
            if (pos.x<=-1378){
                pos.x = -1378;
            }
            if (pos.z>=-101){
                pos.z = -101;
            }
            if (pos.z<=-501){
                pos.z = -501;
            }

        }
        if (pos.z >=-501 && pos.z<= 1669 && pos.x<=-991 && pos.x>=-1378){
            pos.x += distX * sin((dirAngleZ-90)*PI/180.0);
            pos.z += distZ * cos((dirAngleZ-90)*PI/180.0);

            if (pos.x>=-991){
                pos.x = -991;
            }
            if (pos.x<=-1378){
                pos.x = -1378;
            }
            if (pos.z>= 1669){
                pos.z = 1669;
            }
            if (pos.z<=-501){
                pos.z = -501;
            }

        }
        if (pos.z >=1297 && pos.z<= 1669 && pos.x<=207 && pos.x>=-1378){
            pos.x += distX * sin((dirAngleZ-90)*PI/180.0);
            pos.z += distZ * cos((dirAngleZ-90)*PI/180.0);

            if (pos.x>=207){
                pos.x = 207;
            }
            if (pos.x<=-1378){
                pos.x = -1378;
            }
            if (pos.z>= 1669){
                pos.z = 1669;
            }
            if (pos.z<=1297){
                pos.z = 1297;
            }
        }
    }
    else if(game == 3){
        if (abs(pos.x<5800))
            pos.x += distX * sin((dirAngleZ-90)*PI/180.0);
        if (abs(pos.z< 5800))
            pos.z += distZ * cos((dirAngleZ-90)*PI/180.0);
    }

    //Move the character
    upSpeed += gravity * delta_time;
    pos.y += upSpeed * delta_time;

    //Check if the character is below the floor.
    if(pos.y < floor)
    {
        upSpeed = 0;
        pos.y = floor;
    }
}


void _ModelLoaderMD2::jumpChar()
{
    if(pos.y == floor)
        upSpeed = jumpPower;
}

void _ModelLoaderMD2::momentum()
{
    float t = 0.01;

}
void _ModelLoaderMD2::setKeyFlags(bool keysArr[])
{
    //keyFlags = keysArr;
}

void _ModelLoaderMD2::getCamAngle(float cam)
{
    camThetaX = cam;
}
void _ModelLoaderMD2::checkInputs(bool keyFlags[])
{
    if(!shooting){
    if(keyFlags[0])// A keypressed
    {
        //cout << "A down" << endl;
        dirAngleZ = camThetaX+180;
        speedX = MOVE_SPEED*-1;
        speedZ = MOVE_SPEED*-1;

    }
    else if(keyFlags[1]) // D key press
    {
        //cout << "D down" << endl;
        dirAngleZ = camThetaX;
        speedX = MOVE_SPEED *-1;
        speedZ = MOVE_SPEED *-1;
    }
    if(keyFlags[2]) //S key press
    {
        //cout << "speedZ minus" << endl;
        //dirAngleZ = camThetaX+270;
        if(keyFlags[0]){
            dirAngleZ = camThetaX+225;
        }
        else if(keyFlags[1]){
            dirAngleZ = camThetaX+315;
        }
        else{
            dirAngleZ = camThetaX+270;
        }
        speedZ = MOVE_SPEED*-1 ;
        speedX = MOVE_SPEED*-1 ;
    }
    else if(keyFlags[3]) //W key press
    {
        if(keyFlags[0]){
            dirAngleZ = camThetaX+135;
        }
        else if(keyFlags[1]){
            dirAngleZ = camThetaX+45;
        }
        else{
            dirAngleZ = camThetaX+90;
        }
        speedZ = MOVE_SPEED*-1;
        speedX = MOVE_SPEED*-1;
    }
    }
    else{
        if (keyFlags[0] || keyFlags[1] || keyFlags[2] || keyFlags[3]){
        dirAngleZ = camThetaX+90;
        speedZ = 0;
        speedX = 0;
    }
    }
    if (!(keyFlags[0] || keyFlags[1] || keyFlags[2] || keyFlags[3])){
        if(actionTrigger!=DEATH){
            actionTrigger = STAND;
        }
        speedX = 0;
        speedZ = 0;
    }
}

void _ModelLoaderMD2::lookAtPlayer(float x, float z)
{
    float angleF;
    angleF = atan2(pos.x - x, pos.z - z) * 180 / PI;
    angleF += 90.0;
    dirAngleZ = angleF;
}

void _ModelLoaderMD2::moveToPlayer()
{
    speedX = MOVE_SPEED/2 * -1;
    speedZ = MOVE_SPEED/2 * -1;
}
