#ifndef _SCENE_H
#define _SCENE_H

#include<_Common.h>
#include <_Menus.h>
#define MAX_INTERP 64
#define MAX_FRAME 64
#define MAX_TIMER 64

class _Scene
{
    public:
        _Scene();
        virtual ~_Scene();
        GLint initGL();          // initializing the scene
        GLint drawScene();       //Render scene
        GLvoid resizeScene(GLsizei,GLsizei, bool);// address window resize
        GLvoid mouseMapping(int, int);

        int winMsg(HWND,UINT,WPARAM,LPARAM);
        WPARAM wParam;
        bool wireFrame = false;
        bool FS;
        float centerX, centerY;
        bool pickup = false;

        bool doneLoading;
        bool PAUSE;
        bool popUpOpen;
        bool victoryFlag;
        bool hoverFlag;

        bool mouseOverButton(float, float, xyWH);

        enum {LANDING, mMENU, HELP, CREDITS, GAME, GAME2, GAME3, VICTORY, gOVER, GAMEWON};
        int sceneControl;
        int prevLevel;

        double hitCounter;

      _Menus *menu = new _Menus();
      _Menus *button = new _Menus();
      _Menus *HUD =new _Menus();
      _Menus *popUp = new _Menus();

      float  screenWidth, screenHeight;

      GLdouble mouseX;
      GLdouble mouseY;
      GLdouble mouseZ;
      int mouseClicks =0;

      double current_time[MAX_TIMER];
      double last_time[MAX_TIMER];
      float interp[MAX_INTERP];
      int frame[MAX_FRAME];


      int direction;
      int direction2;
      int direction3;
      int direction4;
      int direction5;
      int direction6;
      int direction7;
      int direction8;
      int direction9;

      int L2direction1;
      int L2direction2;
      int L2direction3;
      int L2direction4;
      int L2direction5;
      int L2direction6;
      int L2direction7;
      int L2direction8;
      int L2direction9;
      int L2direction10;
      int L2direction11;
      int L2direction12;
      int L2direction13;
      int L2direction14;
      int L2direction15;
      int L2direction16;
      _Timer *hitTimer = new _Timer();
    bool shooting = false;
      _Timer *gunTime = new _Timer();

      bool ufo1Spawn[3];
      int spawnPointerOne = 0;
      bool ufo2Spawn[3];
      int spawnPointerTwo = 0;
      bool ufo3Spawn[3];
      int spawnPointerThree = 0;
      bool ufo4Spawn[3];
      int spawnPointerFour = 0;
      bool ufo5Spawn[3];
      int spawnPointerFive = 0;

      RECT clientRect, windowRect;

    protected:

    private:
};

#endif // _SCENE_H
