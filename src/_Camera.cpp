#include "_Camera.h"

_Camera::_Camera()
{
    //ctor

}

_Camera::~_Camera()
{
    //dtor
}
void _Camera::camInit()
{
      // initialize camera values
        eye.x=0; eye.y=0; eye.z =30.0;
        des.x=0;des.y =1.35; des.z =0;
        upVec.x =upVec.z=0; upVec.y = 1.0;

        zoom = sqrt(pow(des.x-eye.x,2)+pow(des.y-eye.y,2)+pow(des.z-eye.z,2))/3;

}

void _Camera::setUpCam()
{

    eye.x = des.x + zoom * cos(thetaY *PI/180.0) * sin(thetaX*PI/180.0);
    eye.y = des.y + zoom * sin(thetaY*PI/180.0)+3;
    eye.z = des.z + zoom * cos(thetaY*PI/180.0) * cos(thetaX*PI/180.0);

   // setup camera with values
   if(thetaY <= -40){
    thetaY = -40;
   }
   if(thetaY >= 89){
    thetaY = 89;
   }
   gluLookAt(eye.x,eye.y,eye.z,des.x,des.y,des.z,upVec.x,upVec.y,upVec.z);
 // gluLookAt(0,0,10,0,0,0,0,1,0);
}

float _Camera::getThetaX()
{
    return thetaX;
}
