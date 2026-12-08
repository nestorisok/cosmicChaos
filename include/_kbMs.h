#ifndef _KBMS_H
#define _KBMS_H

#include<_Common.h>
#include<_Models.h>
#include<_parallax.h>
#include<_SkyBox.h>
#include<_Skybox2.h>
#include<_Camera.h>
#include<_2DPlayer.h>
#include<_ModelLoaderMD2.h>

#include <_Sound.h>


class _KbMs
{
    public:
        _KbMs();
        virtual ~_KbMs();

        WPARAM wParam;

        void keyPress(_Models *);
        void keyPress(_SkyBox*);
        void keyPress(_Skybox2*);
        void keyPress(_Camera*);
        void keyPress(_2DPlayer*);
        void keyPress(_Sound*);
        void keyPress(_ModelLoaderMD2*, _Camera*);
        void moveBck(_parallax*,float);
        void keyUp();
        void keyUp(_2DPlayer*);
        void keyUp(_ModelLoaderMD2*);
        void mouseEventDown(double, double);
        void mouseEventUp();

        void mouseWheel(_Models*,double);
        void mouseMove(_Models*, double, double);
        void mouseMove(_SkyBox*, double, double);
        void mouseMove(_Skybox2*, double, double);

        void mouseMove(_Camera*,double,double,int,int);

        double prev_MouseX;
        double prev_MouseY;

        double prev_MouseX_Cam;
        double prev_MouseY_Cam;

        bool mouseTranslation;
        bool mouseRotation;

        int facePosition;

        bool keyFlags[USED_KEYS];
        /*0 = A
        * 1 = D
        * 2 = S
        * 3 = W
        * 4 = C
        * 5 = SPACE
        * 6 = F/LMB
        * 7 = LEFT
        * 8 = RIGHT
        * 9 = UP
        * 10 = DOWN
        */

        bool* getKeyFlags();

    protected:

    private:
};

#endif // _KBMS_H
