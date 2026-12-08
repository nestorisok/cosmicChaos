#include "_SkyBox.h"

_SkyBox::_SkyBox()
{
    //ctor
}

_SkyBox::~_SkyBox()
{
    //dtor
}
void _SkyBox::skyBoxInit()
{
// level 1
    skyTex[0].loadTexture("images/front.jpg");
    skyTex[1].loadTexture("images/back.jpg");
    skyTex[2].loadTexture("images/top.jpg");
    skyTex[3].loadTexture("images/bottom.jpg");
    skyTex[4].loadTexture("images/left.jpg");
    skyTex[5].loadTexture("images/right.jpg");

// Level 2
    skyTex[6].loadTexture("images/L2Front.png");
    skyTex[7].loadTexture("images/L2Back.png");
    skyTex[8].loadTexture("images/L2Top.png");
    skyTex[9].loadTexture("images/white.jpg");
    skyTex[10].loadTexture("images/L2Left.png");
    skyTex[11].loadTexture("images/L2Right.png");
// level 3

    skyTex[12].loadTexture("images/L3Front.png");
    skyTex[13].loadTexture("images/L3Back.png");
    skyTex[14].loadTexture("images/L3Top.png");
    skyTex[15].loadTexture("images/L3Bottom.png");
    skyTex[16].loadTexture("images/L3Left.png");
    skyTex[17].loadTexture("images/L3Right.png");

    xMin=yMin =0.0;
    xMax=yMax=1.0;
    xRotation=0; yRotation=0;zRotation=0;
    xTranslate=0; yTranslate=194;zTranslate=0;
}

void _SkyBox::drawSkyBox()
{
    glDisable(GL_LIGHTING);
     glTranslatef(xTranslate,yTranslate,zTranslate);
     glRotatef(xRotation,1,0,0);
     glRotatef(yRotation,0,1,0);
     glRotatef(zRotation,0,0,1);

    glScalef(1000,196.9,1000);
     skyTex[0].bindTexture(); //Front Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( 1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f(-1.0,-1.0,1.0);
     glEnd();

     skyTex[1].bindTexture(); // Back Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMax);glVertex3f(1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( -1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( -1.0,1.0,-1.0);
     glTexCoord2f(xMin,yMin);glVertex3f(1.0,1.0,-1.0);
     glEnd();

    skyTex[2].bindTexture();  //Top Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMax);glVertex3f(1.0,1.0,-1.0);
     glTexCoord2f(xMin,yMin);glVertex3f(1.0,1.0,1.0);
     glTexCoord2f(xMax,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f(-1.0,1.0,-1.0);
     glEnd();

     skyTex[3].bindTexture();
     glBegin(GL_QUADS);
     glTexCoord2f(xMax,yMax);glVertex3f( -1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMin);glVertex3f( 1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( -1.0,-1.0,- 1.0);
     glEnd();

     skyTex[4].bindTexture(); //Right Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMax,yMin);glVertex3f( 1.0,1.0,-1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( 1.0,-1.0,-1.0);
     glTexCoord2f(xMin,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMin);glVertex3f( 1.0,1.0,1.0);
     glEnd();

     skyTex[5].bindTexture();  //left Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMin);glVertex3f(-1.0,1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f(-1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f(-1.0,-1.0,-1.0);
     glEnd();






     glEnable(GL_LIGHTING);
}

void _SkyBox::drawLevel2()
{
    glDisable(GL_LIGHTING);
     glTranslatef(xTranslate,yTranslate,zTranslate);
     glRotatef(xRotation,1,0,0);
     glRotatef(yRotation,0,1,0);
     glRotatef(zRotation,0,0,1);

    glScalef(1000,196.9,1000);
skyTex[6].bindTexture(); //Front Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( 1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f(-1.0,-1.0,1.0);
     glEnd();

     skyTex[7].bindTexture(); // Back Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMax);glVertex3f(1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( -1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( -1.0,1.0,-1.0);
     glTexCoord2f(xMin,yMin);glVertex3f(1.0,1.0,-1.0);
     glEnd();

    skyTex[8].bindTexture();  //Top Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMax);glVertex3f(1.0,1.0,-1.0);
     glTexCoord2f(xMin,yMin);glVertex3f(1.0,1.0,1.0);
     glTexCoord2f(xMax,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f(-1.0,1.0,-1.0);
     glEnd();

     skyTex[9].bindTexture();
     glBegin(GL_QUADS);
     glTexCoord2f(xMax,yMax);glVertex3f( -1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMin);glVertex3f( 1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( -1.0,-1.0,- 1.0);
     glEnd();

     skyTex[10].bindTexture(); //Right Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMax,yMin);glVertex3f( 1.0,1.0,-1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( 1.0,-1.0,-1.0);
     glTexCoord2f(xMin,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMin);glVertex3f( 1.0,1.0,1.0);
     glEnd();

     skyTex[11].bindTexture();  //left Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMin);glVertex3f(-1.0,1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f(-1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f(-1.0,-1.0,-1.0);
     glEnd();
}

void _SkyBox::drawLevel3()
{
glDisable(GL_LIGHTING);
     glTranslatef(xTranslate,yTranslate,zTranslate);
     glRotatef(xRotation,1,0,0);
     glRotatef(yRotation,0,1,0);
     glRotatef(zRotation,0,0,1);

    glScalef(1000,196.9,1000);

         skyTex[12].bindTexture(); //Front Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( 1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f(-1.0,-1.0,1.0);
     glEnd();

     skyTex[13].bindTexture(); // Back Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMax);glVertex3f(1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( -1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( -1.0,1.0,-1.0);
     glTexCoord2f(xMin,yMin);glVertex3f(1.0,1.0,-1.0);
     glEnd();

    skyTex[14].bindTexture();  //Top Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMax);glVertex3f(1.0,1.0,-1.0);
     glTexCoord2f(xMin,yMin);glVertex3f(1.0,1.0,1.0);
     glTexCoord2f(xMax,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f(-1.0,1.0,-1.0);
     glEnd();

     skyTex[15].bindTexture();
     glBegin(GL_QUADS);
     glTexCoord2f(xMax,yMax);glVertex3f( -1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMin);glVertex3f( 1.0,-1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f( -1.0,-1.0,- 1.0);
     glEnd();

     skyTex[16].bindTexture(); //Right Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMax,yMin);glVertex3f( 1.0,1.0,-1.0);
     glTexCoord2f(xMax,yMax);glVertex3f( 1.0,-1.0,-1.0);
     glTexCoord2f(xMin,yMax);glVertex3f( 1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMin);glVertex3f( 1.0,1.0,1.0);
     glEnd();

     skyTex[17].bindTexture();  //left Wall
     glBegin(GL_QUADS);
     glTexCoord2f(xMin,yMin);glVertex3f(-1.0,1.0,-1.0);
     glTexCoord2f(xMax,yMin);glVertex3f(-1.0,1.0,1.0);
     glTexCoord2f(xMax,yMax);glVertex3f(-1.0,-1.0,1.0);
     glTexCoord2f(xMin,yMax);glVertex3f(-1.0,-1.0,-1.0);
     glEnd();
}
