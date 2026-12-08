#ifndef _MODELS_H
#define _MODELS_H

#include <_Common.h>
#include<_TextureLoader.h>
#include<_Timer.h>
#include <vector>

class _Models
{
    public:
        // Define Coin structure
    struct Coin {
    float x, y, z;  // Position of the coin
};
        _Models();
        virtual ~_Models();

        GLfloat rotateX;
        GLfloat rotateY;
        GLfloat rotateZ;

        vec3 pos;
        vec3 Cpos;
        vec3 Lpos;
        col3 color;
        col3 dcolor;
        int dir =1;

        _TextureLoader *myTex = new _TextureLoader();
        _TextureLoader *myTex2 = new _TextureLoader();

        _Timer *myTime = new _Timer();

        GLvoid initModel(char* fileName);
        GLvoid drawModel();
        GLvoid MountainModel();
        GLvoid diamondModel();
        GLvoid cubeModel();
        GLvoid trigger3();
        GLvoid moveModel();






    protected:

    private:
};

#endif // _MODELS_H
