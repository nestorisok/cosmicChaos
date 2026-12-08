#include "_Scene.h"
#include<_lightSetup.h>
#include<_kbMs.h>
#include <_parallax.h>
#include<_SkyBox.h>
#include<_Skybox2.h>
#include <_Camera.h>
#include<_ModelLoaderMD2.h>
#include <_ModelLoaderNum2.h>
#include<_Timer.h>
#include<_Bullets.h>
#include<_Sound.h>
#include <_Menus.h>
#include<_Collision.h>

_lightSetup *myLight = new _lightSetup();
_KbMs *KbMs = new _KbMs();
//Model timers
_Timer *myTime= new _Timer();
_Timer *myTime2= new _Timer();
_Timer *myTime3= new _Timer();
_Timer *myTime4= new _Timer();
_Timer *myTime5= new _Timer();
_Timer *myTime6= new _Timer();
_Timer *myTime7= new _Timer();
_Timer *myTime8= new _Timer();
_Timer *myTime9= new _Timer();
_Timer *myTime10= new _Timer();
_Timer *myTime11= new _Timer();
_Timer *myTime12= new _Timer();
_Timer *myTime13= new _Timer();
_Timer *myTime14= new _Timer();
_Timer *myTime15= new _Timer();
_Timer *myTime16= new _Timer();
//
_parallax *plx = new _parallax();
_parallax *mnts = new _parallax();
// Glut solid 3d models
_Models *mountain = new _Models();
_Models *diamond = new _Models();
_Models *cone = new _Models();
_Bullets *bullet = new _Bullets();
_Bullets b[20];
// collision function
_Collision *hit= new _Collision();
// Sky boxes for levels 1-3
_SkyBox *sky = new _SkyBox();
_SkyBox *L2 = new _SkyBox();
_SkyBox *L3 = new _SkyBox();
_parallax *walls = new _parallax();
_parallax *roof = new _parallax();
// Camera functions
_Camera *cam = new _Camera();
// MD2 models
_ModelLoaderMD2 *soldier = new _ModelLoaderMD2(); // alien
_ModelLoaderMD2 *mdl2 = new _ModelLoaderMD2(); // UFO Square
_ModelLoaderMD2 *mdl3 = new _ModelLoaderMD2(); // UFO Square
_ModelLoaderMD2 *mdl4 = new _ModelLoaderMD2(); // UFO :L to R
_ModelLoaderMD2 *mdl5 = new _ModelLoaderMD2(); // UFO L to R
_ModelLoaderMD2 *mdl6 = new _ModelLoaderMD2(); // UFO L to R
_ModelLoaderMD2 *mdl7 = new _ModelLoaderMD2(); // UFO L to R
_ModelLoaderMD2 *mdl8 = new _ModelLoaderMD2(); // UFO L to R
_ModelLoaderMD2 *mdl9 = new _ModelLoaderMD2(); // UFO L to R
_ModelLoaderMD2 *mdl10 = new _ModelLoaderMD2(); // UFO L to R
// LEVEL 2 XENO
_ModelLoaderMD2 *L2Xeno1 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno2 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno3 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno4 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno5 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno6 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno7 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno8= new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno9 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno10 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno11 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno12= new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno13 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno14 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno15 = new _ModelLoaderMD2();
_ModelLoaderMD2 *L2Xeno16 = new _ModelLoaderMD2();
//Level 3 XENO
_ModelLoaderMD2 *l3Xeno1 = new _ModelLoaderMD2(); //Level 3 xeno 1;
_ModelLoaderMD2 *l3Xeno2 = new _ModelLoaderMD2(); //Level 3 xeno 2;
_ModelLoaderMD2 *l3Xeno3 = new _ModelLoaderMD2(); //Level 3 xeno 3;
_ModelLoaderMD2 *l3Xeno4 = new _ModelLoaderMD2(); //Level 3 xeno 4;
_ModelLoaderMD2 *l3Xeno5 = new _ModelLoaderMD2(); //Level 3 xeno 5;
_ModelLoaderMD2 *l3Xeno6 = new _ModelLoaderMD2(); //Level 3 xeno 1;
_ModelLoaderMD2 *l3Xeno7 = new _ModelLoaderMD2(); //Level 3 xeno 2;
_ModelLoaderMD2 *l3Xeno8 = new _ModelLoaderMD2(); //Level 3 xeno 3;
_ModelLoaderMD2 *l3Xeno9 = new _ModelLoaderMD2(); //Level 3 xeno 4;
_ModelLoaderMD2 *l3Xeno10 = new _ModelLoaderMD2(); //Level 3 xeno 5;
_ModelLoaderMD2 *l3Xeno11 = new _ModelLoaderMD2(); //Level 3 xeno 1;
_ModelLoaderMD2 *l3Xeno12 = new _ModelLoaderMD2(); //Level 3 xeno 2;
_ModelLoaderMD2 *l3Xeno13 = new _ModelLoaderMD2(); //Level 3 xeno 3;
_ModelLoaderMD2 *l3Xeno14 = new _ModelLoaderMD2(); //Level 3 xeno 4;
_ModelLoaderMD2 *l3Xeno15 = new _ModelLoaderMD2(); //Level 3 xeno 5;
_ModelLoaderMD2 *gun = new _ModelLoaderMD2();

bool colEnabled=true;
float camAngle;
// Sound queues
_Sound* soldierDamage= new _Sound();
_Sound* gunShot= new _Sound();
_Sound* gemCollect= new _Sound();
_Sound* gunCollect= new _Sound();
_Sound* gunCollison= new _Sound();
_Sound* alienDeath= new _Sound();
_Sound* jump= new _Sound();
_Sound* levelSound= new _Sound();



_Sound* snds = new _Sound();
_Sound *menuSnds = new _Sound();
_Sound *clickSnds = new _Sound();
_Sound *vicSnds = new _Sound();
_Sound *goSnds = new _Sound();


_Scene::_Scene()
{
    //ctor
    screenWidth = GetSystemMetrics(SM_CXSCREEN);
    screenHeight= GetSystemMetrics(SM_CYSCREEN);

    sceneControl = LANDING;
    prevLevel = 0;
    doneLoading = false;
    popUpOpen = false;
    PAUSE = false;
    victoryFlag = false;
    hitCounter = 0;

}

_Scene::~_Scene()
{
    //dtor
}

bool _Scene::mouseOverButton(float mouseX, float mouseY, xyWH myButton)
{
    return(mouseX >= myButton.x && mouseX <= myButton.x + myButton.width &&
           mouseY >= myButton.y && mouseY <= myButton.y + myButton.height);
}

GLint _Scene::initGL()
{
    ShowCursor(TRUE);
    switch(sceneControl)
    {
    case LANDING:
    menuSnds->initSounds();
    menuSnds->setMusicVolume(0.5);
    menuSnds->playMusic("sounds/MENU/spaceAmb.mp3");

    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);
    menu->initImage("images/buttons/LANDING.png"); // was "images/buttons/LANDING.png"
    glEnable(GL_DEPTH_TEST);

    doneLoading = true;

    //cout<< "Level 1 hit" << endl;
        break;

    case mMENU:
    snds->engine->stopAllSounds();
    levelSound->engine->stopAllSounds();
    vicSnds->engine->stopAllSounds();
    goSnds->engine->stopAllSounds();

    if(prevLevel != 0)
    {
        menuSnds->initSounds();
        menuSnds->setMusicVolume(0.5);
        menuSnds->playMusic("sounds/MENU/spaceAmb.mp3");
    }
    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);
    menu->initImage("images/buttons/mMENU.png");
    //playButton->initImage("images/buttons/PLAY.png");
    glEnable(GL_DEPTH_TEST);
    doneLoading = true;

   // cout<< "Level 1 hit" << endl;
    break;

    case HELP:
    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);
    menu->initImage("images/buttons/HELP.png"); // was "images/buttons/LANDING.png"
    glEnable(GL_DEPTH_TEST);
    doneLoading = true;
        break;

    case CREDITS:
    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);
    menu->initImage("images/buttons/CREDITS.png"); // was "images/buttons/LANDING.png"
    glEnable(GL_DEPTH_TEST);
    doneLoading = true;
        break;

    case GAME:
    glShadeModel(GL_SMOOTH);  // for smooth render
    glClearColor(1,1,1,0);    // Background Color
    glClearDepth(2.0f);       // test on Depth layer
    glEnable(GL_DEPTH_TEST);  // Activate depth Test
    glDepthFunc(GL_LEQUAL);   // Depth function type
    glEnable(GL_COLOR_MATERIAL);
    myLight->setLight(GL_LIGHT0); // seting my first light
     glEnable(GL_BLEND);
     glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
     glEnable(GL_TEXTURE_2D);  //enable textures
// LEVEL ONE INIT
// Main character model
    soldier->initModel("models/Tekk/tris.md2", "models/alien/soldier.jpg");
    soldier->initModel("models/alien/tris2.md2", "models/alien/soldier.jpg");
    soldier->pos.z = 1550;
    soldier->dirAngleZ = 90.0;
    soldier->game = 1;
    //solider->dirAngleZ = 90;
// UFO models
    mdl2->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl2->pos.z += -1700;
    mdl2->dirAngleZ=270;
    mdl2->pos.x +=-250;
    mdl2->gravity = soldier->gravity;
    mdl3->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl3->pos.z = -1700;
    mdl3->dirAngleZ=270;
    mdl3->pos.x =-250;
    mdl3->gravity = soldier->gravity;
    mdl4->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl4->pos.z = -700;
    mdl4->dirAngleZ=0;
    mdl4->pos.x =0;
    mdl4->gravity = soldier->gravity;
    mdl5->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl5->pos.z = -300;
    mdl5->dirAngleZ=0;
    mdl5->pos.x =0;
    mdl5->gravity = soldier->gravity;
    mdl6->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl6->pos.z = 100;
    mdl6->dirAngleZ=0;
    mdl6->pos.x =0;
    mdl6->gravity = soldier->gravity;
    mdl7->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl7->pos.z = 250;
    mdl7->dirAngleZ=0;
    mdl7->pos.x =-100;
    mdl8->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl8->pos.z = 700;
    mdl8->dirAngleZ=0;
    mdl8->pos.x =100;
    mdl9->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl9->pos.z = 900;
    mdl9->dirAngleZ=0;
    mdl9->pos.x =-100;
    mdl10->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl10->pos.z = 1100;
    mdl10->dirAngleZ=0;
    mdl10->pos.x =100;

// Sky box 1
    sky->skyBoxInit();
    cam->camInit();
    mountain->initModel("images/stone.png");
    diamond->initModel("no images");
    levelSound->initSounds();
    levelSound->setMusicVolume(0.5f);
    levelSound->playMusic("sounds/Level1.mp3");
    soldierDamage->initSounds();
    for(int i = 0; i < MAX_FRAME; i++)
    {
        interp[i] = 0.0;
        frame[i] = 0;
        current_time[i] = 0.0;
        last_time[i] = 0.0;
    }
    doneLoading = true;
    goSnds->engine->stopAllSounds();
    vicSnds->engine->stopAllSounds();
            break;


// LEVEL 2 INIT
    case GAME2:
    levelSound->engine->stopAllSounds();
    glShadeModel(GL_SMOOTH);  // for smooth render
    glClearColor(1,1,1,0);    // Background Color
    glClearDepth(2.0f);       // test on Depth layer
    glEnable(GL_DEPTH_TEST);  // Activate depth Test
    glDepthFunc(GL_LEQUAL);   // Depth function type
    glEnable(GL_COLOR_MATERIAL);
    myLight->setLight(GL_LIGHT0); // seting my first light

    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);

    glEnable(GL_TEXTURE_2D);  //enable textures
    myLight->setLight(GL_LIGHT0);
    soldier->initModel("models/Tekk/tris.md2", "models/alien/soldier.jpg");
    soldier->initModel("models/alien/tris2.md2", "models/alien/soldier.jpg");
    soldier->pos.x = 0.0;
    soldier->pos.z = -1525.0;
    soldier->dirAngleZ = -90.0;
    soldier->game = 2;

    gun->initModel("models/alien/weapon.md2", "models/alien/weapon.jpg");
    gun->ifGun=true;
    pickup = false;

    L2Xeno1->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno1->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno1->pos.z=-50;

    L2Xeno2->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno2->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno2->pos.z=-1200;
    L2Xeno2->pos.x=350;

    L2Xeno3->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno3->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno3->pos.z=-900;
    L2Xeno3->pos.x=350;

    L2Xeno4->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno4->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno4->pos.z=-50;
    L2Xeno4->pos.x=-350;

    L2Xeno5->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno5->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno5->pos.z=-50;
    L2Xeno5->pos.x=-600;

    L2Xeno6->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno6->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno6->pos.z=-50;
    L2Xeno6->pos.x=-800;

    L2Xeno7->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno7->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno7->pos.z=1725;
    L2Xeno7->pos.x=-1170;

    L2Xeno8->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno8->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno8->pos.z=1125;
    L2Xeno8->pos.x=-915;

    L2Xeno16->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno16->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno16->pos.z=475;
    L2Xeno16->pos.x=-915;

    L2Xeno9->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno9->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno9->pos.z=700;
    L2Xeno9->pos.x=-915;

    L2Xeno10->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno10->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno10->pos.z=75;
    L2Xeno10->pos.x=-915;

    L2Xeno11->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno11->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno11->pos.z=1725;
    L2Xeno11->pos.x=-800;

    L2Xeno12->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno12->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno12->pos.z=1725;
    L2Xeno12->pos.x=-600;

    L2Xeno13->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno13->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno13->pos.z=1725;
    L2Xeno13->pos.x=-300;

    L2Xeno14->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno14->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno14->pos.z=1440;
    L2Xeno14->pos.x=350;

    L2Xeno15->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno15->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    L2Xeno15->pos.z=-350;
    L2Xeno15->pos.x=-1450;

    L2->skyBoxInit();
    cam->camInit();
    cam->thetaX = 180;
    cone->initModel("no images");
    levelSound->initSounds();
    levelSound->setMusicVolume(0.8f);
    levelSound->playMusic("sounds/Level2.mp3");
    walls->parallaxInit("images/wall.png");
    roof->parallaxInit("images/roof.png");
    for(int i = 0; i < MAX_FRAME; i++)
    {
        interp[i] = 0.0;
        frame[i] = 0;
        current_time[i] = 0.0;
        last_time[i] = 0.0;
    }

    doneLoading = true;
    goSnds->engine->stopAllSounds();
    vicSnds->engine->stopAllSounds();
        break;

        case GAME3:
    levelSound->engine->stopAllSounds();
    glShadeModel(GL_SMOOTH);  // for smooth render
    glClearColor(1,1,1,0);    // Background Color
    glClearDepth(2.0f);       // test on Depth layer
    glEnable(GL_DEPTH_TEST);  // Activate depth Test
    glDepthFunc(GL_LEQUAL);   // Depth function type
    glEnable(GL_COLOR_MATERIAL);
    myLight->setLight(GL_LIGHT0); // seting my first light

     glEnable(GL_BLEND);
     glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);

    glEnable(GL_TEXTURE_2D);  //enable textures
    soldier->initModel("models/Tekk/tris.md2", "models/alien/soldier.jpg");
    soldier->initModel("models/alien/tris2.md2", "models/alien/soldier.jpg");
    soldier->pos.x = 0.0;
    soldier->pos.z = 0.0;
    soldier->dirAngleZ = -90.0;
    soldier->game = 3;

    gun->initModel("models/alien/weapon.md2", "models/alien/weapon.jpg");
    gun->ifGun=true;

    //--Load Xeno
    l3Xeno1->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno1->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno1->pos.x = 3000;
    l3Xeno2->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno2->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno2->pos.z = 5000;
    l3Xeno3->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno3->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno3->pos.x = -3000;
    l3Xeno4->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno4->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno4->pos.z = -3000;
    l3Xeno5->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno5->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno5->pos.x = 3000;
    l3Xeno5->pos.z = 3000;
    l3Xeno6->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno6->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno6->pos.x = 3000;
    l3Xeno6->pos.y = 5000;
    l3Xeno7->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno7->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno7->pos.z = 5000;
    l3Xeno8->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno8->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno8->pos.x = -3000;
    l3Xeno9->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno9->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno9->pos.z = -3000;
    l3Xeno10->initModel("models/Tekk/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno10->initModel("models/Xeno/tris.md2", "models/Xeno/alien.jpg");
    l3Xeno10->pos.x = 3000;
    l3Xeno10->pos.z = 3000;

    //--Load UFO--
    mdl2->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl2->pos = l3Xeno1->pos;
    mdl2->pos.y = 5000;
    mdl2->gravity = 0;
    mdl3->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl3->pos = l3Xeno2->pos;
    mdl3->pos.y = 5000;
    mdl3->gravity = 0;
    mdl4->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl4->pos = l3Xeno3->pos;
    mdl4->pos.y = 5000;
   mdl4->gravity = 0;
    mdl5->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl5->pos = l3Xeno4->pos;
    mdl5->pos.y = 5000;
    mdl5->gravity = 0;
    mdl6->initModel("models/UFO/tris.md2", "models/UFO/ufo.jpg");
    mdl6->pos = l3Xeno5->pos;
    mdl6->pos.y = 5000;
    mdl6->gravity = 0;

    for(int i = 0;i < 3; i++)
    {
        ufo1Spawn[i] = false;
        ufo2Spawn[i] = false;
        ufo3Spawn[i] = false;
        ufo4Spawn[i] = false;
        ufo5Spawn[i] = false;
    }

    levelSound->initSounds();
    levelSound->setMusicVolume(0.7f);
    levelSound->playMusic("sounds/Level3.mp3");
    mnts->parallaxInit("images/mnts.png");
    L3->skyBoxInit();
    cam->camInit();
    doneLoading = true;
    goSnds->engine->stopAllSounds();
    vicSnds->engine->stopAllSounds();
        break;
        //popup
        case VICTORY:
    vicSnds->initSounds();
    vicSnds->setMusicVolume(0.6);

    vicSnds->playMusic("sounds/MENU/levelWin.mp3");

    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);

    switch(prevLevel)
    {
    case GAME:
        menu->initImage("images/buttons/VICTORY_LVL1.png"); // was "images/buttons/LANDING.png"
         break;
    case GAME2:
        menu->initImage("images/buttons/VICTORY_LVL2.png"); // was "images/buttons/LANDING.png"
         break;
    }

    glEnable(GL_DEPTH_TEST);

    doneLoading = true;

        break;

    case gOVER:
    goSnds->initSounds();
    goSnds->setMusicVolume(0.8);

    goSnds->playMusic("sounds/MENU/gOVER.mp3");

    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);
    menu->initImage("images/buttons/GAMEOVER.png"); // was "images/buttons/LANDING.png"
    glEnable(GL_DEPTH_TEST);
    doneLoading = true;
        break;

    case GAMEWON:
    vicSnds->initSounds();
    vicSnds->setMusicVolume(0.8);

    vicSnds->playMusic("sounds/MENU/gameEnd.mp3");

    glEnable(GL_BLEND);     // Allows for transparency
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glEnable(GL_TEXTURE_2D);  //enable textures
    glDisable(GL_DEPTH_TEST);
    menu->initImage("images/buttons/GAMEWON.png"); // was "images/buttons/LANDING.png"
    glEnable(GL_DEPTH_TEST);
    doneLoading = true;
        break;
    }
    return true;
}


GLint _Scene::drawScene()
{
    glClear(GL_COLOR_BUFFER_BIT| GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();   // clearing matrices
        switch(sceneControl)
    {
   case LANDING:
   glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);

   glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

   menu->menuDraw(screenWidth, screenHeight);  // maybe make a struct for enterPos



   //button->buttonDraw(button->enterPos, "images/buttons/text/enterText.png");   // File itself
   //button->buttonDraw(button->exitTLPos, "images/buttons/text/exitText.png");

glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

   //button->buttonDraw(button->testing, "images/bck2.jpeg");
   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
       break;

   case mMENU:
   glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);

glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

   menu->menuDraw(screenWidth, screenHeight);

/*
   button->buttonDraw(button->newPos, "images/buttons/text/newGameText.png");
   button->buttonDraw(button->helpPos, "images/buttons/text/helpText.png");
   button->buttonDraw(button->exitMMPos, "images/buttons/text/exitText.png");
   button->buttonDraw(button->credPos, "images/buttons/text/creditsText.png");
*/

    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
       break;

   case HELP:
   glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);
   glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


   menu->menuDraw(screenWidth, screenHeight);

   button->buttonDraw(button->exitTLPos, "images/buttons/text/exitText.png");
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
    break;

   case CREDITS:
    glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);
   glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


   menu->menuDraw(screenWidth, screenHeight);

   //button->buttonDraw(button->exitTLPos, "images/buttons/text/exitText.png");
   glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
    break;

    case GAME:
    prevLevel = GAME;
    menuSnds->engine->stopAllSounds();
    goSnds->engine->stopAllSounds();

    ShowCursor(FALSE);
    glClear(GL_COLOR_BUFFER_BIT| GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();   // clearing matrices
    cam->setUpCam();
    wireFrame?glPolygonMode(GL_FRONT_AND_BACK, GL_LINE):glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
    if(clock() - hitTimer->startTime >= 1000 && !colEnabled)
    {
        soldier->actionTrigger = soldier->STAND;
        colEnabled = true;
    }
// LEVEL 1 SKYBOX & DESIGN
    glPushMatrix();
    glColor3f(2.0, 2.0,2.0);
    sky->drawSkyBox();
    glPopMatrix();
// MOUNTAINS
    glPushMatrix();
    mountain->MountainModel();
    glPopMatrix();
// Alien model
    glPushMatrix();
    last_time[0] = current_time[0];
    current_time[0] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[0] += 10 * (current_time[0] - last_time[0]);
    glColor3f(1.0,1.0,1.0);
    soldier->actions();
    cam->des.x = soldier->pos.x/10;
    cam->des.z = soldier->pos.z/10;
    if(colEnabled)
        soldier->checkInputs(KbMs->getKeyFlags());
    else
    {
        soldier->speedX = 0;
        soldier->speedZ = 0;
    }
    soldier->getCamAngle(cam->thetaX);
    soldier->Draw(interp[0], frame[0]);
    if(soldier->pos.x>175){
        soldier->pos.x=175;
    }
    if(soldier->pos.x<-200){
    soldier->pos.x=-200;
    }
    if(soldier->pos.z>1500){
    soldier->pos.z=1500;
    }
    if(soldier->pos.z<-1550){
    soldier->pos.z=-1550;
    }
    glPopMatrix();
// Diamond
    glPushMatrix();
    diamond->diamondModel();
    if(soldier->pos.z<-1474.04 && soldier->pos.z>-1531.1 && soldier->pos.x>-32.2279 && soldier->pos.x<32.2279){
        diamond->dcolor.g = diamond->dcolor.g = 0;
        gemCollect->setSoundVolume(0.8f);
        gemCollect->playSound("sounds/gemPickup.mp3");
        soldier->dirAngleZ = cam->thetaX -90;
        Sleep(750);
        victoryFlag = true;
        cam->thetaX *-1;
    }
    else{
        diamond->dcolor.g = diamond->dcolor.g = 1;
    }
    glPopMatrix();
// 3D model UFOs
    glPushMatrix();
    last_time[1] = current_time[1];
    current_time[1] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[1] += 10 * (current_time[1] - last_time[1]);
    glColor3f(0.0,0.0,1.0);
    mdl2->Draw(interp[1], frame[1]);
    if (clock() - myTime->startTime>30)
    {
switch(direction){
case 0:
    mdl2->pos.z +=15.5;
    if(mdl2->pos.z>-1300){
        mdl2->pos.z=-1300;
            direction= 1;
    }
    break;
case 1:
    mdl2->pos.x +=15.5;
    if(mdl2->pos.x>115){
        mdl2->pos.x=115;
            direction= 2;

    }
    break;
case 2:
    mdl2->pos.z -=15.5;
    if(mdl2->pos.z<-1600){
        mdl2->pos.z=-1600;
            direction= 3;

    }
    break;
case 3:
    mdl2->pos.x -=15.5;
    if(mdl2->pos.x<-115){
        mdl2->pos.x=-115;
            direction= 0;
    }
    break;
}
myTime->startTime=clock();
    }
    if(hit->isSphereCollision(mdl2->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
          soldierDamage->damageSound("sounds/soldierDamage.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

// 3rd 3D model loading in UFO 2
    glPushMatrix();
    last_time[2] = current_time[2];
    current_time[2] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[2] += 10 * (current_time[2] - last_time[2]);
    glColor3f(1.0,0.0,0.0);

    mdl3->Draw(interp[2], frame[2]);

    if (clock() - myTime2->startTime>10)
    {
switch(direction2){
case 0:
    mdl3->pos.z +=8.5;
    if(mdl3->pos.z>-1200){
        mdl3->pos.z=-1200;
            direction2= 1;
    }
    break;
case 1:
    mdl3->pos.x +=8.5;
    if(mdl3->pos.x>150){
        mdl3->pos.x=150;
            direction2= 2;
    }
    break;
case 2:
    mdl3->pos.z -=8.5;
    if(mdl3->pos.z<-1600){
        mdl3->pos.z=-1600;
            direction2= 3;
    }
    break;
case 3:
    mdl3->pos.x -=8.5;
    if(mdl3->pos.x<-150){
        mdl3->pos.x=-150;
            direction2= 0;
    }
    break;
}
myTime2->startTime=clock();
    }
        if(hit->isSphereCollision(mdl3->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
          soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }    glPopMatrix();

    glPushMatrix();
    last_time[3] = current_time[3];
    current_time[3] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[3] += 10 * (current_time[3] - last_time[3]);
    glColor3f(1.0,1.0,1.0);
    mdl4->Draw(interp[2], frame[2]);
    if (clock() - myTime3->startTime>10)
    {
switch(direction3){
case 0:
    mdl4->pos.x +=6.5;
    if(mdl4->pos.x>200){
        mdl4->pos.x=200;
            direction3= 1;
    }
    break;
case 1:
    mdl4->pos.x -=6.5;
    if(mdl4->pos.x<-200){
        mdl4->pos.x=-200;
            direction3= 0;
    }
    break;
}
myTime3->startTime=clock();
    }
        if(hit->isSphereCollision(mdl4->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

    glPushMatrix();
    last_time[4] = current_time[4];
    current_time[4] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[4] += 10 * (current_time[4] - last_time[4]);
    glColor3f(1.0,1.0,1.0);
    mdl5->Draw(interp[4], frame[4]);
    if (clock() - myTime4->startTime>10)
    {
switch(direction4){
case 0:
    mdl5->pos.x -=5.5;
    if(mdl5->pos.x<-200){
        mdl5->pos.x=-200;
            direction4= 1;
    }
    break;
case 1:
    mdl5->pos.x +=5.5;
    if(mdl5->pos.x>200){
        mdl5->pos.x=200;
            direction4= 0;
    }
    break;
}
myTime4->startTime=clock();
    }
        if(hit->isSphereCollision(mdl5->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

    glPushMatrix();
    last_time[5] = current_time[5];
    current_time[5] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[5] += 10 * (current_time[5] - last_time[5]);
    glColor3f(1.0,1.0,1.0);
    mdl6->Draw(interp[5], frame[5]);
    if (clock() - myTime5->startTime>10)
    {
switch(direction5){
case 0:
    mdl6->pos.x -=5.5;
    if(mdl6->pos.x<-200){
        mdl6->pos.x=-200;
            direction5= 1;
    }
    break;
case 1:
    mdl6->pos.x +=5.5;
    if(mdl6->pos.x>200){
        mdl6->pos.x=200;
            direction5= 0;
    }
    break;
}
myTime5->startTime=clock();
    }
        if(hit->isSphereCollision(mdl6->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

    glPushMatrix();
    last_time[6] = current_time[6];
    current_time[6] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[6] += 10 * (current_time[6] - last_time[6]);
    glColor3f(1.0,1.0,1.0);
    mdl7->Draw(interp[6], frame[6]);
    if (clock() - myTime6->startTime>10)
    {
switch(direction6){
case 0:
    mdl7->pos.x +=6.5;
    mdl7->pos.z +=6.5;
    if(mdl7->pos.x>200){
    mdl7->pos.x=200;
     direction6= 1;
    }
    break;
case 1:
    mdl7->pos.x -=6.5;
    if(mdl7->pos.x<-200){
        mdl7->pos.x=-200;
        direction6=2;}
        break;
case 2:
    mdl7->pos.z -=6.5;
    if(mdl7->pos.z<250){
        mdl7->pos.z=250;
        direction6=0;}
    break;
}
myTime6->startTime=clock();
    }
        if(hit->isSphereCollision(mdl7->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.8f);
          hitCounter++;
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

    glPushMatrix();
    last_time[7] = current_time[7];
    current_time[7] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[7] += 10 * (current_time[7] - last_time[7]);
    glColor3f(1.0,1.0,1.0);
    mdl8->Draw(interp[7], frame[7]);
    if (clock() - myTime7->startTime>10)
    {
switch(direction7){
case 0:
    mdl8->pos.x -=4.5;
    mdl8->pos.z +=4.5;
    if(mdl8->pos.x<-200){
    mdl8->pos.x=-200;
     direction7= 1;
    }
    break;
case 1:
    mdl8->pos.x +=4.5;
    if(mdl8->pos.x>200){
        mdl8->pos.x=200;
        direction7=2;}
        break;
case 2:
    mdl8->pos.z -=4.5;
    if(mdl8->pos.z<600){
        mdl8->pos.z=600;
        direction7=0;}
    break;
}
myTime7->startTime=clock();
    }
        if(hit->isSphereCollision(mdl8->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.8f);
          hitCounter++;
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

    glPushMatrix();
    last_time[8] = current_time[8];
    current_time[8] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[8] += 10 * (current_time[8] - last_time[8]);
    glColor3f(1.0,1.0,1.0);
    mdl9->Draw(interp[8], frame[8]);
    if (clock() - myTime8->startTime>10)
    {
switch(direction8){
case 0:
    mdl9->pos.x +=3.5;
    mdl9->pos.z +=3.5;
    if(mdl9->pos.x>200){
    mdl9->pos.x=200;
     direction8= 1;
    }
    break;
case 1:
    mdl9->pos.x -=3.5;
    if(mdl9->pos.x<-200){
        mdl9->pos.x=-200;
        direction8=2;}
        break;
case 2:
    mdl9->pos.z -=3.5;
    if(mdl9->pos.z<800){
        mdl9->pos.z=800;
        direction8=0;}
    break;
}
myTime8->startTime=clock();
    }
        if(hit->isSphereCollision(mdl9->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();

    glPushMatrix();
    last_time[9] = current_time[9];
    current_time[9] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[9] += 10 * (current_time[9] - last_time[9]);
    glColor3f(1.0,1.0,1.0);
    mdl10->Draw(interp[9], frame[9]);
    if (clock() - myTime9->startTime>10)
    {
switch(direction9){
case 0:
    mdl10->pos.x -=5.5;
    mdl10->pos.z +=5.5;
    if(mdl10->pos.x<-200){
    mdl10->pos.x=-200;
     direction9= 1;
    }
    break;
case 1:
    mdl10->pos.x +=5.5;
    if(mdl10->pos.x>200){
        mdl10->pos.x=200;
        direction9=2;}
        break;
case 2:
    mdl10->pos.z -=5.5;
    if(mdl10->pos.z<1000){
        mdl10->pos.z=1000;
        direction9=0;}
    break;
}
myTime9->startTime=clock();
    }
        if(hit->isSphereCollision(mdl10->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();
//done with LEft to Right

    glDisable(GL_LIGHTING);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


    HUD->HUD("images/buttons/HEARTSred.png", hitCounter); // "images/buttons/HEARTStest.png"
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
    glEnable(GL_LIGHTING);
        break; // breaks game

    case GAME2:
    prevLevel = GAME2;
    vicSnds->engine->stopAllSounds();

    glDisable(GL_LIGHTING);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


    HUD->HUD("images/buttons/HEARTSred.png", hitCounter); // "images/buttons/HEARTStest.png"
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
    glEnable(GL_LIGHTING);

        glPushMatrix();
        glPopMatrix();
    ShowCursor(FALSE);
    glClear(GL_COLOR_BUFFER_BIT| GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();   // clearing matrices
    cam->setUpCam();
    wireFrame?glPolygonMode(GL_FRONT_AND_BACK, GL_LINE):glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
    if(clock() - hitTimer->startTime >= 1000 && !colEnabled)
    {
        soldier->actionTrigger = soldier->STAND;
        colEnabled = true;
    }
    //Level 2
    glPushMatrix();
    glColor3f(2.0, 2.0,2.0);
    L2->drawLevel2();
    glPopMatrix();
    // left spawn didnt work
    glPushMatrix();
    glTranslatef(29,-3,-120);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    //right spawn
    glPushMatrix();
    glTranslatef(-29,-3,-120);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // back
    glPushMatrix();
    glTranslatef(-29,-2.85,-180);
    glRotatef(93,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // left spawn
    glPushMatrix();
    glTranslatef(29,-3,-60);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // front
    glPushMatrix();
    glTranslatef(-29.25,-3,0);
    glRotatef(93,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // right wall 2
    glPushMatrix();
    glTranslatef(-88.75,-3,-60);
    glRotatef(93,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // front 2
    glPushMatrix();
    glTranslatef(-148,-3,-0.25);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // left 2
    glPushMatrix();
    glTranslatef(-89.4,-3,59.75);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // right 3
    glPushMatrix();
    glTranslatef(-148,-3,118);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);

    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    // front 3
    glPushMatrix();
    glTranslatef(-88.75,-3,177.5);
    glRotatef(93,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    //  left 3
    glPushMatrix();
    glTranslatef(-29.25,-3,119.85);
    glRotatef(93,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    //  right 4
    glPushMatrix();
    glTranslatef(-29.25,-3,177.5);
    glRotatef(93,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    //  final wall
    glPushMatrix();
    glTranslatef(30.5,-3,178);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(0.15,0.15,0.15);
    walls->parallaxDraw(40, 0.1);
    glPopMatrix();
    //roof 1
    glPushMatrix();
    glTranslatef(0,20,-1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(29,1,1.195);
    roof->parallaxDraw(1, 1);
    glPopMatrix();
    //roof 2
    glPushMatrix();
    glTranslatef(-29.5,20,-30.25);
    glRotatef(90,0,1,0);
    glRotatef(4.5,1,0,0);
    glScalef(30,1,0.785);
    roof->parallaxDraw(1, 1);
    glPopMatrix();
    //roof 3
    glPushMatrix();
    glTranslatef(-118.5,20,178.25);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);
    glScalef(29.3,1,1.19);
    roof->parallaxDraw(1, 1);
    glPopMatrix();
    //roof 4
    glPushMatrix();
    glTranslatef(30.3,20,149);
    glRotatef(90,0,1,0);
    glRotatef(4.5,1,0,0);
    glScalef(30,1,0.8);
    roof->parallaxDraw(1, 1);
    glPopMatrix();
// Alien model
    glPushMatrix();
    last_time[0] = current_time[0];
    current_time[0] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[0] += 10 * (current_time[0] - last_time[0]);
    glColor3f(1.0,1.0,1.0);
    myLight->movingLight(GL_LIGHT0);
    soldier->actions();
    cam->des.x = soldier->pos.x/10;
    cam->des.z = soldier->pos.z/10;
    if(colEnabled)
        soldier->checkInputs(KbMs->getKeyFlags());
    else
    {
        soldier->speedX = 0;
        soldier->speedZ = 0;
    }
    soldier->getCamAngle(cam->thetaX);
    soldier->Draw(interp[0], frame[0]);
    soldier->game=2;
    glPopMatrix();

    glPushMatrix();
    last_time[1] = current_time[1];
    current_time[1] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[1] += 10 * (current_time[1] - last_time[1]);
    glColor3f(1.0,1.0,1.0);
    glScalef(3,3,2);
    glTranslatef(0,0,-75);
    gun->actions();

    gun->Draw(interp[1], frame[1]);
    if(pickup){
        gun->dirAngleZ = soldier->dirAngleZ;
        gun->pos = soldier->pos;
    }
    else{
        gun->actionTrigger = soldier->CRSTAND;
        gun->dirAngleZ = 180;
        gun->pos.x = 0;
        gun->pos.y = 20;
        gun->pos.z = 1500;
        if(soldier->pos.z>1470.00 && soldier->pos.z<1510.00 && soldier->pos.x<30.0000 && soldier->pos.x>-30.0000){
        pickup = true;
        gunCollect->setSoundVolume(0.9f);
        gunCollect->playSound("sounds/gemPickup.mp3");
        soldier->dirAngleZ = cam->thetaX -90;
        Sleep(750);
        victoryFlag = true;
        cam->thetaX *-1;
        }
    }
    glPopMatrix();
glPushMatrix();
glRotatef(-90,0,0,0);
cone->dcolor.b=0.3;
cone->dcolor.r=0.0;
cone->dcolor.g=1.3;
cone->cubeModel();
glPopMatrix();

    glPushMatrix();
    last_time[2] = current_time[2];
    current_time[2] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[2] += 10 * (current_time[2] - last_time[2]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno1->Draw(interp[2], frame[2]);
    L2Xeno1->actionTrigger = L2Xeno1->RUN;
    L2Xeno1->game=2;
    L2Xeno1->actions();
    if (clock() - myTime->startTime>10)
    {
switch(L2direction1){
case 0:
            L2Xeno1->dirAngleZ=90;
    L2Xeno1->pos.z -=1;
    if(L2Xeno1->pos.z<-1000){
        L2Xeno1->pos.z=-1000;
            L2direction1= 1;
    }
    break;
case 1:
            L2Xeno1->dirAngleZ=-90;
    L2Xeno1->pos.z +=1.25;
    if(L2Xeno1->pos.z>-50){
        L2Xeno1->pos.z=-50;
            L2direction1= 0;
    }
break;
myTime->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno1->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    glPopMatrix();
} // finish
    glPushMatrix();
    last_time[3] = current_time[3];
    current_time[3] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[3] += 10 * (current_time[3] - last_time[3]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno2->Draw(interp[3], frame[3]);
    L2Xeno2->actionTrigger= L2Xeno2->RUN;
    L2Xeno2->actions();
    L2Xeno2->game=2;
    if (clock() - myTime2->startTime>10)
    {
switch(L2direction2){
case 0:
    L2Xeno2->dirAngleZ=180;
    L2Xeno2->pos.x -=1;
    if(L2Xeno2->pos.x<-250){
        L2Xeno2->pos.x=-250;
            L2direction2= 1;
    }
    break;
case 1:
    L2Xeno2->dirAngleZ=-360;
    L2Xeno2->pos.x +=1.1;
    if(L2Xeno2->pos.x>250){
        L2Xeno2->pos.x=250;
            L2direction2= 0;
    }
break;
myTime2->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno2->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {

          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
// finsh
    glPushMatrix();
    last_time[4] = current_time[4];
    current_time[4] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[4] += 10 * (current_time[4] - last_time[4]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno3->Draw(interp[4], frame[4]);
    L2Xeno3->actionTrigger= L2Xeno3->RUN;
    L2Xeno3->actions();
    L2Xeno3->game=2;
    if (clock() - myTime3->startTime>10)
    {
switch(L2direction3){
case 0:
    L2Xeno3->dirAngleZ=180;
    L2Xeno3->pos.x -=2.2;
    if(L2Xeno3->pos.x<-250){
        L2Xeno3->pos.x=-250;
            L2direction3= 1;
    }
    break;
case 1:
    L2Xeno3->dirAngleZ=-360;
    L2Xeno3->pos.x +=1.1;
    if(L2Xeno3->pos.x>250){

        L2Xeno3->pos.x=250;
            L2direction3= 0;
    }
break;
myTime3->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno3->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();

    glPushMatrix();
    last_time[5] = current_time[5];
    current_time[5] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[5] += 10 * (current_time[5] - last_time[5]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno4->Draw(interp[5], frame[5]);
    L2Xeno4->actionTrigger= L2Xeno4->RUN;
    L2Xeno4->actions();
    L2Xeno4->game=2;
    if (clock() - myTime4->startTime>10)
    {
switch(L2direction4){
case 0:
    L2Xeno4->dirAngleZ=90;
    L2Xeno4->pos.z -=1.5;
    if(L2Xeno4->pos.z<-575){
        L2Xeno4->pos.z=-575;
            L2direction4= 1;
    }
    break;
case 1:
            L2Xeno4->dirAngleZ=-90;
    L2Xeno4->pos.z +=1.5;
    if(L2Xeno4->pos.z>-50){
        L2Xeno4->pos.z=-50;
            L2direction4= 0;
    }
break;
myTime4->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno4->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[6] = current_time[6];
    current_time[6] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[6] += 10 * (current_time[6] - last_time[6]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno5->Draw(interp[6], frame[6]);
    L2Xeno5->actionTrigger= L2Xeno5->RUN;
    L2Xeno5->actions();
    L2Xeno5->game=2;
    if (clock() - myTime5->startTime>10)
    {
switch(L2direction5){
case 0:
            L2Xeno5->dirAngleZ=90;
    L2Xeno5->pos.z -=1.25;
    if(L2Xeno5->pos.z<-575){
        L2Xeno5->pos.z=-575;
            L2direction5= 1;
    }
    break;
case 1:
            L2Xeno5->dirAngleZ=-90;
    L2Xeno5->pos.z +=1.0;
    if(L2Xeno5->pos.z>-50){
        L2Xeno5->pos.z=-50;
            L2direction5= 0;
    }
break;
myTime5->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno5->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[7] = current_time[7];
    current_time[7] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[7] += 10 * (current_time[7] - last_time[7]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno6->Draw(interp[7], frame[7]);
    L2Xeno6->actionTrigger= L2Xeno6->RUN;
    L2Xeno6->actions();
    L2Xeno6->game=2;
    if (clock() - myTime6->startTime>10)
    {
switch(L2direction6){
case 0:
            L2Xeno6->dirAngleZ=90;
    L2Xeno6->pos.z -=1.0;
    if(L2Xeno6->pos.z<-575){
        L2Xeno6->pos.z=-575;
            L2direction6= 1;
    }
    break;
case 1:
            L2Xeno6->dirAngleZ=-90;
    L2Xeno6->pos.z +=1.0;
    if(L2Xeno6->pos.z>-50){
        L2Xeno6->pos.z=-50;
            L2direction6= 0;
    }
break;
myTime6->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno6->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
    glPopMatrix();
    glPushMatrix();
    last_time[8] = current_time[8];
    current_time[8] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[8] += 10 * (current_time[8] - last_time[8]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno7->Draw(interp[8], frame[8]);
    L2Xeno7->actionTrigger= L2Xeno7->RUN;
    L2Xeno7->actions();
    L2Xeno7->game=2;
    if (clock() - myTime7->startTime>10)
    {
switch(L2direction7){
case 0:
    L2Xeno7->dirAngleZ=90;
    L2Xeno7->pos.z -=1.5;
    if(L2Xeno7->pos.z<-575){
        L2Xeno7->pos.z=-575;
            L2direction7= 1;
    }
    break;
case 1:
    L2Xeno7->dirAngleZ=-90;
    L2Xeno7->pos.z +=1.8;
    if(L2Xeno7->pos.z>1725){
        L2Xeno7->pos.z=1725;
            L2direction7= 0;
    }
break;
myTime7->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno7->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[9] = current_time[9];
    current_time[9] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[9] += 10 * (current_time[9] - last_time[9]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno8->Draw(interp[9], frame[9]);
    L2Xeno8->actionTrigger= L2Xeno8->RUN;
    L2Xeno8->actions();
    L2Xeno8->game=2;
    if (clock() - myTime8->startTime>10)
    {
switch(L2direction8){
case 0:
    L2Xeno8->dirAngleZ=180;
    L2Xeno8->pos.x -=1.7;
    if(L2Xeno8->pos.x<-1450){
        L2Xeno8->pos.x=-1450;
            L2direction8= 1;
    }
    break;
case 1:
    L2Xeno8->dirAngleZ=-360;
    L2Xeno8->pos.x +=1.7;
    if(L2Xeno8->pos.x>-915){
        L2Xeno8->pos.x=-915;
            L2direction8= 0;
    }
break;
myTime8->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno8->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[16] = current_time[16];
    current_time[16] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[16] += 10 * (current_time[16] - last_time[16]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno16->Draw(interp[16], frame[16]);
    L2Xeno16->actionTrigger= L2Xeno16->RUN;
    L2Xeno16->actions();
    L2Xeno16->game=2;
    if (clock() - myTime16->startTime>10)
    {
switch(L2direction16){
case 0:
    L2Xeno16->dirAngleZ=180;
    L2Xeno16->pos.x -=1.5;
    if(L2Xeno16->pos.x<-1450){
        L2Xeno16->pos.x=-1450;
            L2direction16= 1;
    }
    break;
case 1:
    L2Xeno16->dirAngleZ=-360;
    L2Xeno16->pos.x +=1.5;
    if(L2Xeno16->pos.x>-915){
        L2Xeno16->pos.x=-915;
            L2direction16= 0;
    }
break;
myTime16->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno16->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[10] = current_time[10];
    current_time[10] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[10] += 10 * (current_time[10] - last_time[10]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno9->Draw(interp[10], frame[10]);
    L2Xeno9->actionTrigger= L2Xeno9->RUN;
    L2Xeno9->actions();
    L2Xeno9->game=2;
    if (clock() - myTime9->startTime>10)
    {
switch(L2direction9){
case 0:
    L2Xeno9->dirAngleZ=180;
    L2Xeno9->pos.x -=1.7;
    if(L2Xeno9->pos.x<-1450){
        L2Xeno9->pos.x=-1450;
            L2direction9= 1;
    }
    break;
case 1:
    L2Xeno9->dirAngleZ=-360;
    L2Xeno9->pos.x +=1.2;
    if(L2Xeno9->pos.x>-915){
        L2Xeno9->pos.x=-915;
            L2direction9= 0;
    }
break;
myTime9->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno9->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[11] = current_time[11];
    current_time[11] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[11] += 10 * (current_time[11] - last_time[11]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno10->Draw(interp[11], frame[11]);
    L2Xeno10->actionTrigger= L2Xeno10->RUN;
    L2Xeno10->actions();
    L2Xeno10->game=2;
    if (clock() - myTime10->startTime>10)
    {
switch(L2direction10){
case 0:
    L2Xeno10->dirAngleZ=180;
    L2Xeno10->pos.x -=1.8;
    if(L2Xeno10->pos.x<-1450){
        L2Xeno10->pos.x=-1450;
            L2direction10= 1;
    }
    break;
case 1:
    L2Xeno10->dirAngleZ=-360;
    L2Xeno10->pos.x +=1.3;
    if(L2Xeno10->pos.x>-915){
        L2Xeno10->pos.x=-915;
            L2direction10= 0;
    }
break;
myTime10->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno10->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[11] = current_time[11];
    current_time[11] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[11] += 10 * (current_time[11] - last_time[11]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno11->Draw(interp[11], frame[11]);
    L2Xeno11->actionTrigger= L2Xeno11->RUN;
    L2Xeno11->actions();
    L2Xeno11->game=2;
    if (clock() - myTime11->startTime>10)
    {
switch(L2direction11){
case 0:
    L2Xeno11->dirAngleZ=90;
    L2Xeno11->pos.z -=2.2;
    if(L2Xeno11->pos.z<1215){
        L2Xeno11->pos.z=1215;
            L2direction11= 1;
    }
    break;
case 1:
    L2Xeno11->dirAngleZ=-90;
    L2Xeno11->pos.z +=1.6;
    if(L2Xeno11->pos.z>1725){
        L2Xeno11->pos.z=1725;
            L2direction11= 0;
    }
break;
myTime11->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno11->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[12] = current_time[12];
    current_time[12] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[12] += 10 * (current_time[12] - last_time[12]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno12->Draw(interp[12], frame[12]);
    L2Xeno12->actionTrigger= L2Xeno12->RUN;
    L2Xeno12->actions();
    L2Xeno12->game=2;
    if (clock() - myTime12->startTime>10)
    {
switch(L2direction12){
case 0:
    L2Xeno12->dirAngleZ=90;
    L2Xeno12->pos.z -=2.0;
    if(L2Xeno12->pos.z<1215){
        L2Xeno12->pos.z=1215;
            L2direction12= 1;
    }
    break;
case 1:
    L2Xeno12->dirAngleZ=-90;
    L2Xeno12->pos.z +=1.9;
    if(L2Xeno12->pos.z>1725){
        L2Xeno12->pos.z=1725;
            L2direction12= 0;
    }
break;
myTime12->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno12->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[13] = current_time[13];
    current_time[13] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[13] += 10 * (current_time[13] - last_time[13]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno13->Draw(interp[13], frame[13]);
    L2Xeno13->actionTrigger= L2Xeno13->RUN;
    L2Xeno13->actions();
    L2Xeno13->game=2;
    if (clock() - myTime13->startTime>10)
    {
switch(L2direction13){
case 0:
    L2Xeno13->dirAngleZ=90;
    L2Xeno13->pos.z -=1.5;
    if(L2Xeno13->pos.z<1215){
        L2Xeno13->pos.z=1215;
            L2direction13= 1;
    }
    break;
case 1:
    L2Xeno13->dirAngleZ=-90;
    L2Xeno13->pos.z +=1.5;
    if(L2Xeno13->pos.z>1725){
        L2Xeno13->pos.z=1725;
            L2direction13= 0;
    }
break;
myTime13->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno13->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.8f);
          hitCounter++;
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[14] = current_time[14];
    current_time[14] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[14] += 10 * (current_time[14] - last_time[14]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno14->Draw(interp[14], frame[14]);
    L2Xeno14->actionTrigger= L2Xeno14->RUN;
    L2Xeno14->actions();
    L2Xeno14->game=2;
    if (clock() - myTime14->startTime>10)
    {
switch(L2direction14){
case 0:
    L2Xeno14->dirAngleZ=180;
    L2Xeno14->pos.x -=2.2;
    if(L2Xeno14->pos.x<-1450){
        L2Xeno14->pos.x=-1450;
            L2direction14= 1;
    }
    break;
case 1:
    L2Xeno14->dirAngleZ=-180;
    L2Xeno14->pos.x +=2.4;
    if(L2Xeno14->pos.x>350){
        L2Xeno14->pos.x=350;
            L2direction14= 0;
    }
break;
myTime14->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno14->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.8f);
          hitCounter++;
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);

        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glPushMatrix();
    last_time[15] = current_time[15];
    current_time[15] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[15] += 10 * (current_time[15] - last_time[15]);
    glColor3f(1.0,1.0,1.0);
    L2Xeno15->Draw(interp[15], frame[15]);
    L2Xeno15->actionTrigger= L2Xeno15->RUN;
    L2Xeno15->actions();
    L2Xeno15->game=2;
    if (clock() - myTime15->startTime>10)
    {
switch(L2direction15){
case 0:
    L2Xeno15->dirAngleZ=-180;
    L2Xeno15->pos.x -=2.2;
    if(L2Xeno15->pos.x<-1450){
        L2Xeno15->pos.x=-1450;
            L2direction15= 1;
    }
    break;
case 1:
    L2Xeno15->dirAngleZ=180;
    L2Xeno15->pos.x +=2.2;
    if(L2Xeno15->pos.x>250){
        L2Xeno15->pos.x=250;
            L2direction15= 0;
    }
break;
myTime15->startTime=clock();
    }
        if(hit->isSphereCollision(L2Xeno15->pos, soldier->pos, 10.0, 10.0, 15.0) && colEnabled)
      {
          hitTimer->startTime = clock();
          hitCounter++;
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");
        alienDeath->setSoundVolume(0.5f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
          soldier->actionTrigger = soldier->DEATH;
          colEnabled = false;
      }
    //glPopMatrix();
}
glPopMatrix();
    glDisable(GL_LIGHTING);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

    HUD->HUD("images/buttons/HEARTSred.png", hitCounter); // "images/buttons/HEARTStest.png"
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
    glEnable(GL_LIGHTING);
//done with LEft to Right
        break;
    case GAME3:
    prevLevel = GAME3;
    glPushMatrix();
    glPopMatrix();
    ShowCursor(FALSE);
    glClear(GL_COLOR_BUFFER_BIT| GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();   // clearing matrices
    cam->setUpCam();
    wireFrame?glPolygonMode(GL_FRONT_AND_BACK, GL_LINE):glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
    if(clock() - hitTimer->startTime >= 1000 && !colEnabled)
    {
        if(!shooting)
            soldier->actionTrigger = soldier->STAND;
        colEnabled = true;
    }
    //Level 3
    glPushMatrix();
    glColor3f(2.0, 2.0,2.0);
    L3->drawLevel3();
    glPopMatrix();
    // mountains
    glPushMatrix();
    glTranslatef(998,-3,0);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);

    glScalef(1000,.5,1);
    mnts->parallaxDraw(1, 1);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-998,-3,0);
    glRotatef(90,1,0,0);
    glRotatef(90,0,0,1);
    glRotatef(3,1,0,0);
    //glRotatef(90,0,1,0);

    glScalef(1000,.5,1);
    mnts->parallaxDraw(1, 1);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0,-3,998);
    glRotatef(93,1,0,0);

    glScalef(1000,.5,1);
    mnts->parallaxDraw(1, 1);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0,-3,-998);
    glRotatef(93,1,0,0);
    glScalef(1000,.5,1);
    mnts->parallaxDraw(1, 1);
    glPopMatrix();

// Alien model
    glPushMatrix();
    last_time[0] = current_time[0];
    current_time[0] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[0] += 10 * (current_time[0] - last_time[0]);
    glColor3f(1.0,1.0,1.0);
    if(clock()-gunTime->startTime > 200){
        shooting = false;
    }
    if(shooting){
            soldier->actionTrigger = soldier->ATTACK;
            soldier->shooting=true;
    }
    else{
        soldier->shooting=false;
    }
    soldier->actions();
    cam->des.x = soldier->pos.x/10;
    cam->des.z = soldier->pos.z/10;
    if(colEnabled)
        soldier->checkInputs(KbMs->getKeyFlags());
    else
    {
        soldier->speedX = 0;
        soldier->speedZ = 0;
    }
    soldier->getCamAngle(cam->thetaX);
    soldier->Draw(interp[0], frame[0]);
    soldier->game=3;
    //cout << "soldier pos: " << soldier->pos.x << " " << soldier->pos.y << " " << soldier->pos.z << endl;
    glPopMatrix();

    glPushMatrix();
    last_time[1] = current_time[1];
    current_time[1] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[1] += 10 * (current_time[1] - last_time[1]);
    glColor3f(1.0,1.0,1.0);
    gun->actionTrigger = soldier->actionTrigger;
    gun->actions();
    gun->Draw(interp[1], frame[1]);
    //cout << "gun pos: " << gun->pos.x << " " << gun->pos.y << " " << gun->pos.z << endl;

        //gun->game=3;
    //gun->ifGun=true;
    gun->dirAngleZ = soldier->dirAngleZ;
    gun->pos.x = soldier->pos.x;
    gun->pos.y = soldier->pos.y;
    gun->pos.z = soldier->pos.z;
    //cout << "gun pos: " << gun->pos.x << " " << gun->pos.y << " " << gun->pos.z << endl;
    glPopMatrix();

    //Xenomorph # 1
    glPushMatrix();
    last_time[2] = current_time[2];
    current_time[2] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[2] += 10 * (current_time[2] - last_time[2]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno1->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno1->moveToPlayer();
    l3Xeno1->actionTrigger = l3Xeno1->RUN;
    l3Xeno1->actions();

        if(ufo1Spawn[0] == true){
            l3Xeno1->pos.y = 0;
            l3Xeno1->Draw(interp[2], frame[2]);

            if(hit->isSphereCollision(soldier->pos, l3Xeno1->pos, 10, 10, 15))
            {
                hitCounter++;
                hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.8f);
        soldierDamage->damageSound("sounds/soldierDamage.mp3");

                soldier->actionTrigger = soldier->DEATH;
                colEnabled = false;
            }
        }
    glPopMatrix();

    //Xenomorph # 2
    glPushMatrix();
    last_time[3] = current_time[3];
    current_time[3] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[3] += 10 * (current_time[3] - last_time[3]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno2->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno2->moveToPlayer();
    l3Xeno2->actionTrigger = l3Xeno2->RUN;
    l3Xeno2->actions();

    if(ufo2Spawn[0] == true){
        l3Xeno2->pos.y = 0;
        l3Xeno2->Draw(interp[3], frame[3]);

        if(hit->isSphereCollision(soldier->pos, l3Xeno2->pos, 10, 10, 15))
        {

            hitCounter++;
            hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
            soldierDamage->damageSound("sounds/soldierDamage.mp3");
            soldier->actionTrigger = soldier->DEATH;
            colEnabled = false;
        }
    }

    glPopMatrix();

    //Xenomorph # 3
    glPushMatrix();
    last_time[4] = current_time[4];
    current_time[4] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[4] += 10 * (current_time[4] - last_time[4]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno3->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno3->moveToPlayer();
    l3Xeno3->actionTrigger = l3Xeno3->RUN;
    l3Xeno3->actions();

    if(ufo3Spawn[0] == true){
        l3Xeno3->pos.y = 0;
        l3Xeno3->Draw(interp[4], frame[4]);

        if(hit->isSphereCollision(soldier->pos, l3Xeno3->pos, 10, 10, 15))
        {

                hitCounter++;
            hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
            soldierDamage->damageSound("sounds/soldierDamage.mp3");
            soldier->actionTrigger = soldier->DEATH;
            colEnabled = false;
        }
    }

    glPopMatrix();

    //Xenomorph # 4
    glPushMatrix();
    last_time[5] = current_time[5];
    current_time[5] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[5] += 10 * (current_time[5] - last_time[5]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno4->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno4->moveToPlayer();
    l3Xeno4->actionTrigger = l3Xeno4->RUN;
    l3Xeno4->actions();

    if(ufo4Spawn[0] == true){
        l3Xeno4->pos.y = 0;
        l3Xeno4->Draw(interp[5], frame[5]);


        if(hit->isSphereCollision(soldier->pos, l3Xeno4->pos, 10, 10, 15))
        {

                hitCounter++;
            hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
            soldierDamage->damageSound("sounds/soldierDamage.mp3");
            soldier->actionTrigger = soldier->DEATH;
            colEnabled = false;
        }
    }

    glPopMatrix();

    //Xenomorph # 5
    glPushMatrix();
    last_time[6] = current_time[6];
    current_time[6] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[6] += 10 * (current_time[6] - last_time[6]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno5->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno5->moveToPlayer();
    l3Xeno5->actionTrigger = l3Xeno5->RUN;
    l3Xeno5->actions();

    if(ufo5Spawn[0] == true){
        l3Xeno5->pos.y = 0;
        l3Xeno5->Draw(interp[6], frame[6]);

        if(hit->isSphereCollision(soldier->pos, l3Xeno5->pos, 10, 10, 15))
        {

                hitCounter++;
            hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
            soldierDamage->damageSound("sounds/soldierDamage.mp3");
            soldier->actionTrigger = soldier->DEATH;
            colEnabled = false;
        }
    }

    glPopMatrix();

    //Xenomorph # 6

    glPushMatrix();
    last_time[7] = current_time[7];
    current_time[7] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[7] += 10 * (current_time[7] - last_time[7]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno6->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno6->moveToPlayer();
    l3Xeno6->actionTrigger = l3Xeno6->RUN;
    l3Xeno6->actions();

        if(ufo1Spawn[1] == true){
            l3Xeno6->pos.y = 0;
            l3Xeno6->Draw(interp[7], frame[7]);

            if(hit->isSphereCollision(soldier->pos, l3Xeno6->pos, 10, 10, 15))
            {

                hitCounter++;
                hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
                soldierDamage->damageSound("sounds/soldierDamage.mp3");
                soldier->actionTrigger = soldier->DEATH;
                colEnabled = false;
            }
        }

    glPopMatrix();

    //Xenomorph # 7

    glPushMatrix();
    last_time[8] = current_time[8];
    current_time[8] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[8] += 10 * (current_time[8] - last_time[8]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno7->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno7->moveToPlayer();
    l3Xeno7->actionTrigger = l3Xeno6->RUN;
    l3Xeno7->actions();

        if(ufo2Spawn[1] == true){
            l3Xeno7->pos.y = 0;
            l3Xeno7->Draw(interp[8], frame[8]);

            if(hit->isSphereCollision(soldier->pos, l3Xeno7->pos, 10, 10, 15))
            {

                hitCounter++;
                hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.2f);
                soldierDamage->damageSound("sounds/soldierDamage.mp3");
                soldier->actionTrigger = soldier->DEATH;
                colEnabled = false;
            }
        }

    glPopMatrix();

    //Xenomorph 8

    glPushMatrix();
    last_time[9] = current_time[9];
    current_time[9] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[9] += 10 * (current_time[9] - last_time[9]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno8->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno8->moveToPlayer();
    l3Xeno8->actionTrigger = l3Xeno6->RUN;
    l3Xeno8->actions();

        if(ufo3Spawn[1] == true){
            l3Xeno8->pos.y = 0;
            l3Xeno8->Draw(interp[9], frame[9]);

            if(hit->isSphereCollision(soldier->pos, l3Xeno8->pos, 10, 10, 15))
            {

                hitCounter++;
                hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.2f);
                soldierDamage->damageSound("sounds/soldierDamage.mp3");
                soldier->actionTrigger = soldier->DEATH;
                colEnabled = false;
            }
        }

    glPopMatrix();

    //Xenomorph 9

    glPushMatrix();
    last_time[10] = current_time[10];
    current_time[10] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[10] += 10 * (current_time[10] - last_time[10]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno9->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno9->moveToPlayer();
    l3Xeno9->actionTrigger = l3Xeno6->RUN;
    l3Xeno9->actions();

        if(ufo4Spawn[1] == true){
            l3Xeno9->pos.y = 0;
            l3Xeno9->Draw(interp[10], frame[10]);

            if(hit->isSphereCollision(soldier->pos, l3Xeno9->pos, 10, 10, 15))
            {

                hitCounter++;
                hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
                soldierDamage->damageSound("sounds/soldierDamage.mp3");
                soldier->actionTrigger = soldier->DEATH;
                colEnabled = false;
            }
        }

    glPopMatrix();

    //Xenomorph 10

    glPushMatrix();
    last_time[11] = current_time[11];
    current_time[11] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[11] += 10 * (current_time[11] - last_time[11]);
    glColor3f(1.0,1.0,1.0);
    l3Xeno10->lookAtPlayer(soldier->pos.x, soldier->pos.z);
    l3Xeno10->moveToPlayer();
    l3Xeno10->actionTrigger = l3Xeno6->RUN;
    l3Xeno10->actions();

        if(ufo5Spawn[1] == true){
            l3Xeno10->pos.y = 0;
            l3Xeno10->Draw(interp[11], frame[11]);

            if(hit->isSphereCollision(soldier->pos, l3Xeno10->pos, 10, 10, 15))
            {
                hitCounter++;
                hitTimer->startTime = clock();
          soldierDamage->setSoundVolume(0.6f);
                soldierDamage->damageSound("sounds/soldierDamage.mp3");
                soldier->actionTrigger = soldier->DEATH;
                colEnabled = false;
            }
        }

    glPopMatrix();

    //UFOs
    //UFO 1
    glPushMatrix();
    last_time[50] = current_time[50];
    current_time[50] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[50] += 10 * (current_time[50] - last_time[50]);
    glColor3f(1.0,1.0,1.0);
    if(mdl2->pos.y >= 5000)
    {
        mdl2->upSpeed = 0;
        mdl2->pos.y = 5000;
    }
    if(myTime2->startTime > 500)
    {
        mdl2->pos.y -= 1;
        myTime2->startTime = clock();
    }
    mdl2->actions();
    mdl2->Draw(interp[50], frame[50]);

    if(mdl2->pos.y == mdl2->floor)
    {
        ufo1Spawn[spawnPointerOne] = true;
        if(spawnPointerOne > 1)
        {
            spawnPointerOne = 0;
        }
        else
            spawnPointerOne++;

        mdl2->upSpeed = 60;
    }

    glPopMatrix();

    //UFO 2
    glPushMatrix();
    last_time[51] = current_time[51];
    current_time[51] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[51] += 10 * (current_time[51] - last_time[51]);
    glColor3f(1.0,1.0,1.0);
    mdl3->actions();

    if(mdl3->pos.y >= 5000)
    {
        mdl3->upSpeed = 0;
        mdl3->pos.y = 5000;
    }
    if(myTime3->startTime > 500)
    {
        mdl3->pos.y -= 1;
        myTime3->startTime = clock();
    }

    mdl3->actions();
    mdl3->Draw(interp[51], frame[15]);

    if(mdl3->pos.y == mdl3->floor)
    {
        ufo2Spawn[spawnPointerTwo] = true;
        if(spawnPointerTwo > 1)
        {
            spawnPointerTwo = 0;
        }
        else
            spawnPointerTwo++;

        mdl3->upSpeed = 60;
    }

    glPopMatrix();

    //UFO 3
    glPushMatrix();
    last_time[52] = current_time[52];
    current_time[52] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[52] += 10 * (current_time[52] - last_time[52]);
    glColor3f(1.0,1.0,1.0);
    mdl4->actions();

    if(mdl4->pos.y >= 5000)
    {
        mdl4->upSpeed = 0;
        mdl4->pos.y = 5000;
    }
    if(myTime4->startTime > 500)
    {
        mdl4->pos.y -= 1;
        myTime4->startTime = clock();
    }

    mdl4->Draw(interp[52], frame[52]);

    if(mdl4->pos.y == mdl4->floor)
    {
        ufo3Spawn[spawnPointerThree] = true;
        if(spawnPointerThree > 1)
        {
            spawnPointerThree = 0;
        }
        else
            spawnPointerThree++;

        mdl4->upSpeed = 60;
    }

    glPopMatrix();

    //UFO 4
    glPushMatrix();
    last_time[53] = current_time[53];
    current_time[53] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[53] += 10 * (current_time[53] - last_time[53]);
    glColor3f(1.0,1.0,1.0);
    mdl5->actions();

    if(mdl5->pos.y >= 5000)
    {
        mdl5->upSpeed = 0;
        mdl5->pos.y = 5000;
    }
    if(myTime5->startTime > 500)
    {
        mdl5->pos.y -= 1;
        myTime5->startTime = clock();
    }
    mdl5->Draw(interp[53], frame[53]);

    if(mdl5->pos.y == mdl5->floor)
    {
        ufo4Spawn[spawnPointerFour] = true;
        if(spawnPointerFour > 1)
        {
            spawnPointerFour = 0;
        }
        else
            spawnPointerFour++;

        mdl5->upSpeed = 60;
    }

    glPopMatrix();

    //UFO 5
    glPushMatrix();
    last_time[54] = current_time[54];
    current_time[54] = (double)glutGet(GLUT_ELAPSED_TIME)/1000.0;
    interp[54] += 10 * (current_time[54] - last_time[54]);
    glColor3f(1.0,1.0,1.0);
    mdl6->actions();

    if(mdl6->pos.y >= 5000)
    {
        mdl6->upSpeed = 0;
        mdl6->pos.y = 5000;
    }
    if(myTime6->startTime > 500)
    {
        mdl6->pos.y -= 1;
        myTime6->startTime = clock();
    }
    mdl6->Draw(interp[54], frame[54]);

    if(mdl6->pos.y == mdl6->floor)
    {
        ufo5Spawn[spawnPointerFive] = true;
        if(spawnPointerFive > 1)
        {
            spawnPointerFive = 0;
        }
        else
            spawnPointerFive++;

        mdl6->upSpeed = 60;
    }
    glPopMatrix();

    //-------Bullets

    glPushMatrix();
for(int i = 0; i < 20; i++)
{
    //glColor3f(0.7,0,1.0);
    b[i].drawBullet();

    vec3 bPos;
    bPos.x = b[i].pos.x*10;
    bPos.y = b[i].pos.y*10;
    bPos.z = b[i].pos.z*10;

    if(hit->isSphereCollision(bPos, l3Xeno1->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno1->actionTrigger = l3Xeno1->DEATH;
        l3Xeno1->pos = mdl2->pos;
        l3Xeno1->pos.y = 5000;
        l3Xeno1->gravity = 0;
        ufo1Spawn[0] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");
               //dead = TRUE;

    }
    if(hit->isSphereCollision(bPos, l3Xeno2->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno2->actionTrigger = l3Xeno2->DEATH;
        l3Xeno2->pos = mdl3->pos;
        l3Xeno2->pos.y = 5000;
        l3Xeno2->gravity = 0;
        ufo2Spawn[0] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno3->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno3->actionTrigger = l3Xeno3->DEATH;
        l3Xeno3->pos = mdl4->pos;
        l3Xeno3->pos.y = 5000;
        l3Xeno3->gravity = 0;
        ufo3Spawn[0] = false;
        //snds->playSound("sounds/exp.mp3");
        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno4->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno4->actionTrigger = l3Xeno4->DEATH;
        l3Xeno4->pos = mdl5->pos;
        l3Xeno4->pos.y = 5000;
        l3Xeno4->gravity = 0;
        ufo4Spawn[0] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno5->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno5->actionTrigger = l3Xeno5->DEATH;
        l3Xeno5->pos = mdl6->pos;
        l3Xeno5->pos.y = 5000;
        l3Xeno5->gravity = 0;
        ufo5Spawn[0] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    //---
    if(hit->isSphereCollision(bPos, l3Xeno6->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno6->actionTrigger = l3Xeno6->DEATH;
        l3Xeno6->pos = mdl2->pos;
        l3Xeno6->pos.y = 5000;
        l3Xeno6->gravity = 0;
        ufo1Spawn[1] = false;
        //snds->playSound("sounds/exp.mp3");
        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno7->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno7->actionTrigger = l3Xeno7->DEATH;
        l3Xeno7->pos = mdl3->pos;
        l3Xeno7->pos.y = 5000;
        l3Xeno7->gravity = 0;
        ufo2Spawn[1] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno8->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno8->actionTrigger = l3Xeno8->DEATH;
        l3Xeno8->pos = mdl4->pos;
        l3Xeno8->pos.y = 5000;
        l3Xeno8->gravity = 0;
        ufo3Spawn[1] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno9->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno9->actionTrigger = l3Xeno9->DEATH;
        l3Xeno9->pos = mdl5->pos;
        l3Xeno9->pos.y = 5000;
        l3Xeno9->gravity = 0;
        ufo4Spawn[1] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    if(hit->isSphereCollision(bPos, l3Xeno10->pos,10,10,2))
    {
        b[i].actionTrigger = b[i].HIT;
        l3Xeno10->actionTrigger = l3Xeno10->DEATH;
        l3Xeno10->pos = mdl6->pos;
        l3Xeno10->pos.y = 5000;
        l3Xeno10->gravity = 0;
        ufo5Spawn[1] = false;
        alienDeath->setSoundVolume(0.6f);
        alienDeath->damageSound("sounds/alienDeath.mp3");        //dead = TRUE;
    }
    b[i].bulletAction();
}
glPopMatrix();

//done with LEft to Right
    break;
    case VICTORY:
    levelSound->engine->stopAllSounds();

   glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);
   glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


   menu->menuDraw(screenWidth, screenHeight);  // maybe make a struct for enterPos
    glMatrixMode(GL_PROJECTION);
        glPopMatrix();
        glMatrixMode(GL_MODELVIEW);
        glPopMatrix();
   //button->buttonDraw(button->testing, "images/bck2.jpeg");
   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
    break;

    case gOVER:
levelSound->engine->stopAllSounds();

    glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);
   glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


   menu->menuDraw(screenWidth, screenHeight);
   glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
    //button->buttonDraw(button->testing, "images/bck.jpeg");   // File itself

   //button->buttonDraw(button->exitTLPos, "images/buttons/text/exitText.png");

   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
        break;
    case GAMEWON:
levelSound->engine->stopAllSounds();

   glDisable(GL_DEPTH_TEST);
   glDisable(GL_LIGHTING);
   glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();


   menu->menuDraw(screenWidth, screenHeight);  // maybe make a struct for enterPos
    glMatrixMode(GL_PROJECTION);
        glPopMatrix();
        glMatrixMode(GL_MODELVIEW);
        glPopMatrix();
   //button->buttonDraw(button->testing, "images/bck2.jpeg");
   glEnable(GL_LIGHTING);
   glEnable(GL_DEPTH_TEST);
        break;

    }

    return true;
}

GLvoid _Scene::resizeScene(GLsizei width, GLsizei height, bool Full)
{
    GLfloat aspectRatio = (GLfloat)width/height;

    glViewport(0,0,width,height);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45,aspectRatio,0.1,3000);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    FS = Full;

}
GLvoid _Scene::mouseMapping(int x, int y)
{
    screenWidth = GetSystemMetrics(SM_CXSCREEN);
    screenHeight= GetSystemMetrics(SM_CYSCREEN);

    GLint viewPort[4];
    GLdouble modelViewM[16];
    GLdouble projectionM[16];
    GLfloat winX,winY,winZ;

    float scale = 60*(screenWidth/screenHeight);

    glGetDoublev(GL_MODELVIEW_MATRIX, modelViewM);
    glGetDoublev(GL_PROJECTION_MATRIX,projectionM);
    glGetIntegerv(GL_VIEWPORT,viewPort);

    winX = (GLfloat)x;
    winY = (GLfloat)(viewPort[3]-y);
    glReadPixels(x,int(winY),1,1,GL_DEPTH_COMPONENT,GL_FLOAT,&winZ);

    mouseX = (GLfloat)(x-screenWidth/2.0)/scale;
    mouseY = (GLfloat)(screenHeight/2.0-y)/scale;
    mouseZ = -100;

    gluUnProject(winX,winY,winZ,modelViewM,projectionM,viewPort,&mouseX,&mouseY,&mouseZ);
}

int _Scene::winMsg(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
    switch(uMsg)   // check for inputs
    {
    case WM_KEYDOWN:
         KbMs->wParam = wParam;
         KbMs->moveBck(plx,0.0005);
         KbMs->keyPress(levelSound);
         //KbMs->keyPress(sky);
         KbMs->keyPress(cam);

         if((colEnabled))
            KbMs->keyPress(soldier, cam);
         break;
    case WM_KEYUP:
         KbMs->wParam = wParam;
         KbMs->keyUp(soldier);

         break;
    case WM_LBUTTONDOWN:
         KbMs->wParam = wParam;
         mouseMapping(LOWORD(lParam),HIWORD(lParam));
         KbMs->mouseEventDown(mouseX,mouseY);


mouseX = LOWORD(lParam);
mouseY = HIWORD(lParam);
mouseY = screenHeight - mouseY;

switch(sceneControl){
         case GAME3:
            if(!shooting){
                shooting = true;
                gunShot->setSoundVolume(0.5f);
                gunShot->playSound("sounds/laserFire.mp3");
                gunTime->startTime = clock();
                if(clock()-gunTime->startTime < 200){

                    mouseClicks = (mouseClicks + 1) % 20;

                    b[mouseClicks].src.x = cam->des.x;
                    b[mouseClicks].src.y = cam->des.y;
                    b[mouseClicks].src.z = cam->des.z;

                    b[mouseClicks].des.x = -50000*sin(cam->thetaX*PI/180.0);
                    b[mouseClicks].des.y = soldier->pos.y/10 - 1;
                    b[mouseClicks].des.z = -50000*cos(cam->thetaX*PI/180.0);
                    b[mouseClicks].t = 0;
                    b[mouseClicks].actionTrigger = b[mouseClicks].SHOOT;
                    b[mouseClicks].live = true;
                    mouseClicks++;
                    soldier->dirAngleZ = cam->thetaX+90;
                    soldier->actionTrigger= soldier->ATTACK;
                    //snds->playSound("sounds/laserFire.mp3");
                }

            }

}/*
if(popUpOpen)
{


    if(mouseOverButton(mouseX, mouseY, button->pMenuClick))
    {
        PAUSE = false;
        popUpOpen = false;

        sceneControl = mMENU;
        doneLoading = false;
    }

    if(mouseOverButton(mouseX, mouseY, button->pRestartClick))
    {
        PAUSE = false;
        popUpOpen = false;

        sceneControl = prevLevel;
        doneLoading = false;
    }

    if(mouseOverButton(mouseX, mouseY, button->pResumeClick))
    {
        PAUSE = false;
        popUpOpen = false;
        //sceneControl = prevLevel;
        //doneLoading = false;
    }

    if(mouseOverButton(mouseX, mouseY, button->pExitClick))
    {
        std::exit(0);
    }
}*/
/*
switch(sceneControl)
{
case LANDING:
    if(mouseOverButton(mouseX, mouseY, button->enterPos))
    {
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        sceneControl = mMENU;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->exitTLPos))
    {
        //cout << "TESTING MOUSE MAPPING" << endl;
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        std::exit(0);
    }

    break;

case mMENU:
    if(mouseOverButton(mouseX, mouseY, button->newPos))
    {
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        sceneControl = GAME;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->helpPos))
    {

        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        sceneControl = HELP;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->credPos))
    {
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        sceneControl = CREDITS;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->exitMMPos))
    {
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        std::exit(0);
    }

    break;

case HELP:
    if(mouseOverButton(mouseX, mouseY, button->exitTLPos))
    {
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        sceneControl = mMENU;
        doneLoading = false;
    }
    break;
case CREDITS:
    if(mouseOverButton(mouseX, mouseY, button->exitTLPos))
    {
        clickSnds->initSounds();
        clickSnds->playSound("sounds/MENU/popClick.mp3");
        sceneControl = mMENU;
        doneLoading = false;
    }
case gOVER:
    if(mouseOverButton(mouseX, mouseY, button->gOMenu))
    {

        sceneControl = mMENU;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->gORestart))
    {

        sceneControl = prevLevel;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->gOExit))
    {

        std::exit(0);
    }
    break;
case GAMEWON:

    if(mouseOverButton(mouseX, mouseY, button->gOMenu))
    {

        sceneControl = mMENU;
        doneLoading = false;
    }
    if(mouseOverButton(mouseX, mouseY, button->gOExit))
    {
        std::exit(0);
    }
    break;
}*/

 break;

    case WM_RBUTTONDOWN:
         KbMs->wParam = wParam;
         KbMs->mouseEventDown(LOWORD(lParam),HIWORD(lParam));
         break;
    case WM_LBUTTONUP:
    case WM_RBUTTONUP:
    case WM_MBUTTONUP:
        KbMs->mouseEventUp();
        break;
    case WM_MOUSEMOVE:
         KbMs->wParam = wParam;
         //mouseMapping(LOWORD(lParam),HIWORD(lParam));
        if(!FS ){
         if(hWnd != NULL)
        {
        GetClientRect(hWnd, &clientRect);
        GetWindowRect(hWnd, &windowRect);

        centerX = abs((windowRect.right-windowRect.left)/2 + windowRect.left);
        centerY = abs((windowRect.bottom-windowRect.top )/2 + windowRect.top);//+43
        }
            if(sceneControl == GAME||sceneControl ==GAME2||sceneControl ==GAME3 ){
                SetCursorPos(centerX, centerY);
                KbMs->mouseMove(cam, LOWORD(lParam) + windowRect.left + 8,HIWORD(lParam) + windowRect.top + 31, centerX, centerY);
            }
         }
         else
         {
             if(sceneControl == GAME||sceneControl ==GAME2||sceneControl ==GAME3   ){
             KbMs->mouseMove(cam, LOWORD(lParam),HIWORD(lParam), screenWidth/2, screenHeight/2);
             SetCursorPos(screenWidth/2, screenHeight/2);
             }
         }
         break;
    case WM_MOUSEWHEEL:
         break;
    }
}


