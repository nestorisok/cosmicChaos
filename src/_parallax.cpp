#include "_parallax.h"

_parallax::_parallax()
{
    //ctor
    xMax=1.0,xMin=0.0,yMin=0.0,yMax=1.0;
    angleX = 0.0;  // Rotation angle for X-axis
    moveZ = 0.0;   // Movement along the Z-axis

}
void _parallax::parallaxInit(char* fileName)
{
    paralaxBackground->loadTexture(fileName);

}

void _parallax::parallaxScroll(bool Auto, string dir, float speed)
{
    if (Auto)
    {
        if(clock()- myTime->startTime>40)
        {

        if(dir=="up")
        {
            yMin+= speed;
            yMax+=speed;
        }
        else if(dir=="down")
        {
            yMax-= speed;
            yMin-=speed;
        }
        else if (dir=="left")
        {
            xMax-= speed;
            xMin-=speed;
        }
        else if (dir=="right")
        {
            xMax+= speed;
            xMin+=speed;
        }
        myTime->startTime=clock();
        }// end timer
    }// end auto
}
// Track parallax settings
void _parallax::parallaxDraw(float width, float height)
{
    glColor3f(1.0,1.0,1.0);
    paralaxBackground->bindTexture();

    glDisable(GL_LIGHTING);
    glTranslatef(0.0,0.0,moveZ);
    glRotatef(angleX,1,0,0);

//  ROAD TRAPAZOID
    glBegin(GL_POLYGON);
    glTexCoord2f(xMax,yMax);
    glVertex3f(-width/height,-1.0,1.0);
    glTexCoord2f(xMin,yMax);
    glVertex3f(width/height,-1.0,1.0);
    glTexCoord2f(xMin,yMin);
    glVertex3f(width/height,-10.0,-150.0);
    glTexCoord2f(xMax,yMin);
    glVertex3f(-width/height,-10.0,-150.0);
    glEnd();
    glEnable(GL_LIGHTING);

}
void _parallax::parallaxTop(float width, float height)
{
    glColor3f(1.0,1.0,1.0);
    paralaxBackground->bindTexture();

    glDisable(GL_LIGHTING);
    glTranslatef(0.0,0.0,moveZ);
    glRotatef(angleX,1,0,0);

//  TOP TRAPAZOID
    glBegin(GL_POLYGON);
    glTexCoord2f(xMax,yMax);
    glVertex3f(-width/height,-1.0,1.0);
    glTexCoord2f(xMin,yMax);
    glVertex3f(width/height,-1.0,1.0);
    glTexCoord2f(xMin,yMin);
    glVertex3f(width/height,-10.0,-150.0);
    glTexCoord2f(xMax,yMin);
    glVertex3f(-width/height,-10.0,-150.0);
    glEnd();
    glEnable(GL_LIGHTING);
}

// left side of the track stadium fans
void _parallax::praallaxLeft(float width, float height)
{
glColor3f(1.0, 1.0, 1.0);
paralaxBackground->bindTexture();
glDisable(GL_LIGHTING);
glTranslatef(16.0, -2.0, moveZ);  // Move the entire scene forward
glRotatef(angleX, 1.0, 0.0, 0.0);  // Adjust perspective view
// Left Side (Stadium stands/fans aligned to track left side)
glBegin(GL_POLYGON);
    glTexCoord2f(xMax, yMax);
    glVertex3f((-width / height) * 7.5 - 5.0, -1.0, 1.0);       // Bottom-left corner of left wall (near the viewer)
    glTexCoord2f(xMin, yMax);
    glVertex3f((-width / height) * 7.5 - 5.0, 20.0, 1.0);       // Top-left corner of left wall (near the viewer)
    glTexCoord2f(xMin, yMin);
    glVertex3f((-width / height) * 7.5 - 5.0, 10.0, -200.0);     // Far top-left corner of left wall (tilted down)
    glTexCoord2f(xMax, yMin);
    glVertex3f((-width / height) * 7.5 - 5.0, -10, -200.0);    // Far bottom-left corner of left wall (tilted down)
glEnd();
}

void _parallax::praallaxRight(float width, float height)
{
glColor3f(1.0, 1.0, 1.0);
paralaxBackground->bindTexture();
glDisable(GL_LIGHTING);
glTranslatef(16.0, -2.0, moveZ);  // Move the entire scene forward
glRotatef(angleX, 1.0, 0.0, 0.0);  // Adjust perspective view
// Left Side (Stadium stands/fans aligned to track left side)
glBegin(GL_POLYGON);
    glTexCoord2f(xMax, yMax);
    glVertex3f((-width / height) * 7.5 - 5.0, -1.0, 1.0);       // Bottom-left corner of left wall (near the viewer)
    glTexCoord2f(xMin, yMax);
    glVertex3f((-width / height) * 7.5 - 5.0, 20.0, 1.0);       // Top-left corner of left wall (near the viewer)
    glTexCoord2f(xMin, yMin);
    glVertex3f((-width / height) * 7.5 - 5.0, 10.0, -200.0);     // Far top-left corner of left wall (tilted down)
    glTexCoord2f(xMax, yMin);
    glVertex3f((-width / height) * 7.5 - 5.0, -10, -200.0);    // Far bottom-left corner of left wall (tilted down)
glEnd();
}
void _parallax::parallaxBack(float width, float height)
{
    glColor3f(1.0, 1.0, 1.0);
    paralaxBackground->bindTexture();
    glDisable(GL_LIGHTING);
    glTranslatef(-0.30, -9.0, -180.0);  // Move the entire scene forward
    //glRotatef(angleX, 1.0, 0.0, 0.0);  // Adjust perspective view
// back parallax should be the finish line
glBegin(GL_POLYGON);
    glTexCoord2f(xMax,yMax);
    glVertex3f(-width/height *10,-1.0,-8.0);
    glTexCoord2f(xMin,yMax);
    glVertex3f(width/height *10,-1.0,-8.0);
    glTexCoord2f(xMin,yMin);
    glVertex3f(width/height*10,19.0,-8.0);
    glTexCoord2f(xMax,yMin);
    glVertex3f(-width/height*10,19.0,-8.0);
glEnd();
}




_parallax::~_parallax()
{
    //dtor
}
