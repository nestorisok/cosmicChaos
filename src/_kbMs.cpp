#include "_KbMs.h"
_KbMs::_KbMs()
{
    //ctor

    prev_MouseX=0;
    prev_MouseY=0;

    prev_MouseX_Cam=0;
    prev_MouseY_Cam=0;

    mouseTranslation= false;
    mouseRotation = false;

    for(int i = 0; i < USED_KEYS; i++)
        keyFlags[i] = false;
}

_KbMs::~_KbMs()
{
    //dtor
}
void _KbMs::keyPress(_Models* model)
{
    switch(wParam)
    {
    case VK_LEFT:
          model->rotateY +=1.0;
          break;

     case VK_RIGHT:
          model->rotateY -=1.0;
          break;
          //todo
          //VK_DOWN
          //VK_UP
          // do z rotations
    }
}

void _KbMs::keyUp()
{
    switch(wParam)
    {
        default: break;
    }

}



void _KbMs::moveBck(_parallax* prlx, float speed)
{
     switch(wParam)
    {
    case VK_LEFT:
          prlx->xMax -= speed;
          prlx->xMin -=speed;
         break;

     case VK_RIGHT:
          prlx->xMin +=speed;
           prlx->xMax += speed;
          break;
    }
}

void _KbMs::keyPress(_SkyBox* sky)
{
     switch(wParam)
    {
    case VK_LEFT:
          sky->yRotation +=0.2;
          break;

     case VK_RIGHT:
          sky->yRotation-=0.2;
          break;

          //todo

     case VK_DOWN:
          sky->xRotation +=0.2;
          break;

     case VK_UP:
          sky->xRotation -=0.2;
          break;

          // do z rotations
    }
}
void _KbMs::keyPress(_2DPlayer* pls)
{
    switch(wParam)
    {
    case VK_UP:
        pls->actionTrigger = pls->WALKLEFT;
        break;

    case VK_DOWN:
        pls->actionTrigger = pls->WALKRIGHT;
        break;
    case VK_RIGHT:
        //sky->xRotation += 1.0;
        break;
    case VK_LEFT:
        //sky->xRotation -= 1.0;
        break;
    }
}

void _KbMs::keyUp(_2DPlayer* pls)
{
    pls->actionTrigger = pls->STAND;
}



void _KbMs::keyPress(_Camera* cam)
{
       switch(wParam)
    {
    case 	VK_LEFT:  // pressed key 'A'
          cam->thetaX += 5.0f;
          break;
     case VK_RIGHT: // press key 'D'
          cam->thetaX -= 5.0f;
          break;
          //todo
     case VK_DOWN: // press key 'S'
        cam->thetaY +=5.0;
          break;
     case VK_UP:  // press key 'W'
         cam->thetaY -=5.0;
          break;
     case 0x41:
        //cam->eye.x -= 0.8;
        break;
    }
}

void _KbMs::keyPress(_ModelLoaderMD2* MD2, _Camera* cam)
{
        switch(wParam)
    {
    case 0x41: // A
        keyFlags[0] = true;
        MD2->actionTrigger=MD2->RUN;
        //cout << "A keypress" << endl;
        /*
        MD2->pos.x += 10.0* sin((cam->thetaX-90)*PI/180.0);
        MD2->pos.z += 10.0* cos((cam->thetaX-90)*PI/180.0);
        MD2->dirAngleZ=cam->thetaX+180;
        */
        break;
    case 0x44: // D
        keyFlags[1] = true;
        MD2->actionTrigger=MD2->RUN;
       //cout << "D key press" << endl;
        /*
        MD2->pos.x += 10.0* sin((cam->thetaX+90)*PI/180.0);
        MD2->pos.z += 10.0* cos((cam->thetaX+90)*PI/180.0);
        MD2->dirAngleZ=cam->thetaX;
        */
        break;
    case 0x53: // S
        keyFlags[2] = true;
        MD2->actionTrigger = MD2->RUN;  //run fwd
        //cout << "S key press" << endl;
        /*
        MD2->pos.x += 10.0* sin(cam->thetaX*PI/180.0);
        MD2->pos.z += 10.0* cos(cam->thetaX*PI/180.0);
        MD2->dirAngleZ= cam->thetaX+270;
        */
        break;
    case 0x57:   // W
        keyFlags[3] = true;
        MD2->actionTrigger = MD2->RUN;  //run fwd
        //cout << "W key press" << endl;
        /*
        MD2->pos.x -= 10 * sin((cam->thetaX)*PI/180.0);
        MD2->pos.z -= 10 * cos((cam->thetaX)*PI/180.0);
        MD2->dirAngleZ= cam->thetaX+90;
        */
        break;

    case 0x43: // C to crouch
        keyFlags[4] = true;
        MD2->actionTrigger=MD2->CRSTAND;
        break;
    case VK_SPACE:
        keyFlags[5] = true;
        MD2->actionTrigger = MD2->JUMP;

        MD2->jumpChar();
        break;
    case 0x46: // F to attack
        keyFlags[6] = true;
        MD2->actionTrigger=MD2->ATTACK;
        break;
    case 0x51: // Q for Taunt
        MD2->actionTrigger= MD2->TAUNT;

        break;
    case 0x45: // E for WAVE ANIMATION
        MD2->actionTrigger= MD2->WAVE;
        break;
    case 0x52: // R for DEATH ANIMATION
        MD2->actionTrigger= MD2->FLIP;
        break;
    /*case 0x58: // X for DEATH ANIMATION
        MD2->actionTrigger= MD2->DEATH;
        break;*/
        }
}


void _KbMs::keyUp(_ModelLoaderMD2* MD2)
{
    /*if(MD2->actionTrigger!=MD2->DEATH){
      MD2->actionTrigger = MD2->STAND;
    }*/
switch(wParam){
case 0x41:
    //MD2->dirAngleZ= 0;
    keyFlags[0] = false;
    //MD2->speedX = 0;
    //cout << "A key up" << endl;
    break;
case 0x44:
    //MD2->dirAngleZ= 0;
    keyFlags[1] = false;
    //MD2->speedX = 0;
    //cout << "D key up" << endl;
    break;
case 0x53:
    //MD2->dirAngleZ= 0;
    keyFlags[2] = false;
    //MD2->speedZ = 0;
    //cout << "S key up" << endl;
    break;
case 0x57:
    //MD2->dirAngleZ= 0;
    keyFlags[3] = false;
    //MD2->speedZ = 0;
    //scout << "W key up" << endl;
    break;
}
    MD2->keypress = MD2->NOKEY;
}

/******************************************************************/
void _KbMs::keyPress(_Sound* volume)
{
switch(wParam){
case VK_OEM_PLUS:
    volume->musicVolume += 0.01f;
            if (volume->musicVolume > 1.0f) {
                volume->musicVolume = 1.0f; // Clamp to max volume
            }
            volume->setMusicVolume(volume->musicVolume);
    break;
case VK_OEM_MINUS:
    volume->musicVolume -= 0.01f;
            if (volume->musicVolume < 0.0f) {
                volume->musicVolume = 0.0f; // Clamp to min volume
            }
            volume->setMusicVolume(volume->musicVolume);
    break;
}
}

void _KbMs::mouseMove(_SkyBox* sky, double x, double y)
{

}


void _KbMs::mouseMove(_Skybox2*, double, double)
{

}

void _KbMs::mouseEventDown(double x, double y)
{
    prev_MouseX =x;
    prev_MouseY =y;

    switch(wParam)
    {
   case MK_LBUTTON:  // set translation flag
         mouseTranslation = true;
        break;
   case MK_RBUTTON:   // set rotation flag
         mouseRotation =true;
         break;

   case MK_MBUTTON:
         break;
    }
}

void _KbMs::mouseEventUp()
{
     mouseRotation = false;
     mouseTranslation =false;
}

void _KbMs::mouseWheel(_Models* mdl, double delta)
{
   mdl->pos.z +=delta/100;
}

void _KbMs::mouseMove(_Models*mdl, double x, double y)
{
  if(mouseTranslation)
  {
      mdl->pos.x += (x-prev_MouseX)/100.0;
      mdl->pos.y -=  (y-prev_MouseY)/100.0;
  }
   // To do
   // apply for rotation

      prev_MouseX = x;
      prev_MouseY =y;
}

void _KbMs::mouseMove(_Camera* cam, double x, double y, int w, int h)
{
     cam->thetaX -=  ( x-prev_MouseX_Cam)/10;
     cam->thetaY +=  ( y-prev_MouseY_Cam)/10;
   // To do
   // apply for rotation
      prev_MouseX_Cam = w;
      prev_MouseY_Cam =h;

}

bool* _KbMs::getKeyFlags()
{
    return keyFlags;
}
