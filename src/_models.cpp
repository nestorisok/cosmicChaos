#include "_Models.h"

_Models::_Models()
{
    //ctor
    rotateX =0.0;
    rotateY =0.0;
    rotateZ =0.0;

    pos.x    =0.0;
    pos.y    =-1.0;
    pos.z    =-50;

    Cpos.x= 0.0;
    Cpos.y= -0.25;
    Cpos.z= -150.0;

    Lpos.x= 0.0;
    Lpos.y= -0.25;
    Lpos.z= 150.0;

    color.r = 1;color.g = color.b =0.0;
    dcolor.r=0;
    dcolor.g=0;
    dcolor.b=1.0;

    myTime->startTime = clock();
}

_Models::~_Models()
{
    //dtor
}
GLvoid _Models::initModel(char* fileName)
{
    myTex->loadTexture(fileName);
}


GLvoid _Models::drawModel()
{
    glColor3f(color.r,color.g,color.b);
    glTranslatef(pos.x,pos.y,pos.z);

    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);

    myTex->bindTexture();
    glutSolidTeapot(1.5);
}
GLvoid _Models::MountainModel()
{
    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(0,-2,-250);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,6,7.5);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-80,-2,-45);
    glColor3f(1.0,1.0,1.0);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,4,6);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-75,-2,-150);
    glColor3f(1.0,1.0,1.0);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,6,5);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(75,-2,-115);
    glColor3f(1.0,1.0,1.0);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,4,6);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(75,-2,-25);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,4,5);
    glutSolidSphere(10,7,10);
    glPopMatrix();
// purp
    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(75,-2,55);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(4,6,4);
    glutSolidSphere(10,7,10);
    glPopMatrix();
//
    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(-87,-2,55);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(6,6,5);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(-80,-2,20);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(6,4,7);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(50,-2,-200);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(4,6,7);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(-50,-2,-200);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,6,6);
    glutSolidSphere(10,7,10);
    glPopMatrix();
// DOME
    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(0,-2,250);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,5,4);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(-50,-2,215);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,4,4);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(-85,-2,175);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,4,5);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(-100,-2,125);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(6,5,6);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(50,-2,215);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(4,6,5);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(85,-2,175);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(5,6,4);
    glutSolidSphere(10,7,10);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0,1.0,1.0);
    glTranslatef(100,-2,125);
    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);
    myTex->bindTexture();
    glScalef(6,4,4);
    glutSolidSphere(10,7,10);
    glPopMatrix();
}

/*
x:845.503z:-224.184
x:-622.637z:-1142.44
hit
x:434.795z:-1965.32
x:-839.791z:-1343.31
*/
GLvoid _Models::diamondModel()
{
    glColor3f(dcolor.r,dcolor.g,dcolor.b);
    glTranslatef(Cpos.x,Cpos.y,Cpos.z);

    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);

    myTex->bindTexture();
    glutSolidTorus(2,1,3,4);

}
GLvoid _Models::trigger3()
{
    glColor3f(dcolor.r,dcolor.g,dcolor.b);
    glTranslatef(Lpos.x,Lpos.y,Lpos.z);

    glRotatef(rotateX,1,0,0);
    glRotatef(rotateY,0,1,0);
    glRotatef(rotateZ,0,0,1);

    myTex->bindTexture();
    glutSolidTorus(2,1,3,4);
}
GLvoid _Models::cubeModel()
{
    glColor3f(dcolor.r,dcolor.g,dcolor.b);
    glTranslatef(Lpos.x-2,Lpos.y,Lpos.z);
    glRotatef(90,1,0,0);
    myTex->bindTexture();
    glutSolidCone(6,7,8,8);

}
GLvoid _Models::moveModel()
{
      if(clock()-myTime->startTime >30){
    pos.x <-40?dir=1:(pos.x>40?dir=-1:NULL);
    pos.x +=dir*0.2;
    myTime->startTime = clock();
      }
}

