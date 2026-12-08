#ifndef _MENUS_H
#define _MENUS_H
#include <_Common.h>
#include <_KbMs.h>
#include <_TextureLoader.h>

class _Menus
{
    public:
        _Menus();
        virtual ~_Menus();


        _TextureLoader *myTex = new _TextureLoader();


        void initImage(char*);
        void menuDraw(float,float);
        void helpDraw(float, float);
        void popUpDraw(float, float, char*);

        void buttonDraw(xyWH, char*);

        void HUD(char*, double);
        //void buildButton(float, float, float);

        float  screenWidth, screenHeight;

        //float enterPos[4] = {600, 275, 800, 100};
        xyWH enterPos;
        xyWH newPos;
        xyWH helpPos;
        xyWH exitMMPos;
        xyWH exitTLPos;
        xyWH credPos;

        xyWH pMenuClick;
        xyWH pRestartClick;
        xyWH pExitClick;
        xyWH pResumeClick;

        xyWH gOMenu;
        xyWH gORestart;
        xyWH gOExit;

        xyWH testing;

        bool hoverFlag;
        float texCrop = 1.0;
        float verCrop = 1.0;
        float xMax = 1.0;
        float xMin = 0.0;
        float yMax = 1.0;
        float yMin = 0.0;

    protected:

    private:
};

#endif // _MENUS_H
