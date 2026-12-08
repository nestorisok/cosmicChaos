#ifndef _PARALLAX_H
#define _PARALLAX_H

#include <_Common.h>
#include <_TextureLoader.h>
#include <_Timer.h>


class _parallax
{
    public:
        _parallax();
        virtual ~_parallax();

            _TextureLoader *paralaxBackground= new _TextureLoader();

            _Timer *myTime = new _Timer();

            void parallaxInit(char *);
            void parallaxScroll(bool,string,float);
            void parallaxDraw(float,float); //road

            void praallaxLeft(float, float);// stadium left
            void praallaxRight(float, float);// stadium right
            void parallaxBack(float, float);// stadium back
            void parallaxTop(float, float);// stadium back

            float xMax,xMin,yMin,yMax;
            float angleX,moveZ;

    protected:

    private:
};

#endif // _PARALLAX_H
