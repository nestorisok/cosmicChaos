#include "_Menus.h"

_Menus::_Menus()
{
    //ctor

    //menuState = LANDING;
    screenWidth = GetSystemMetrics(SM_CXSCREEN);
    screenHeight= GetSystemMetrics(SM_CYSCREEN);

    enterPos.x = 600;
    enterPos.y = 300;
    enterPos.width = 800;
    enterPos.height = 90;

    newPos.x = 685;
    newPos.y = 300;
    newPos.width = 550;
    newPos.height = 90;

    helpPos.x = 775;
    helpPos.y = 200;
    helpPos.width = 330;
    helpPos.height = 90;

    exitMMPos.x = 725;
    exitMMPos.y = 100;
    exitMMPos.width = 430;
    exitMMPos.height = 90;


    exitTLPos.x = 0;
    exitTLPos.y = 1010;
    exitTLPos.width = 215;
    exitTLPos.height = 45;
    //0.0, 1030.0, 100.0, 50.0
    credPos.x = 0;
    credPos.y = 0;
    credPos.width = 430;
    credPos.height = 90;

    pMenuClick.x = 575;
    pMenuClick.y = 420;
    pMenuClick.width = 335;
    pMenuClick.height = 95;

    pResumeClick.x = 610;
    pResumeClick.y = 530;
    pResumeClick.width = 250;
    pResumeClick.height = 110;

    pRestartClick.x = 980;
    pRestartClick.y = 580;
    pRestartClick.width = 385;
    pRestartClick.height = 55;

    pExitClick.x = 990;
    pExitClick.y = 410;
    pExitClick.width = 330;
    pExitClick.height = 110;

    gOMenu.x = 575;
    gOMenu.y = 375;
    gOMenu.width = 770;
    gOMenu.height = 85;

    gORestart.x = 640;
    gORestart.y = 545;
    gORestart.width = 645;
    gORestart.height = 90;

    gOExit.x = 700;
    gOExit.y = 190;
    gOExit.width = 520;
    gOExit.height = 90; // 90


    testing.x = 700;
    testing.y = 190;
    testing.width = 520;
    testing.height = 90; // 90



    hoverFlag = false;

}

_Menus::~_Menus()
{
    //dtor
}


void _Menus::initImage(char* fileName)
{
    myTex->loadTexture(fileName);
}


// draws a full screen menu
void _Menus::menuDraw(float width, float height) // Make it so when it is on any page, to disable user input except necessary ones
{

    /*glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, width, 0.0, height, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();*/

    //glDisable(GL_DEPTH_TEST);    // Disable depth testing

    myTex->bindTexture();
    //glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);    // Render menu rectangle (WHITE)

        glTexCoord2f(xMin, yMin); glVertex2f(0.0, height);
        glTexCoord2f(xMax, yMin); glVertex2f(width, height);
        glTexCoord2f(xMax, yMax); glVertex2f(width, 0.0);
        glTexCoord2f(xMin, yMax); glVertex2f(0.0, 0.0);

    glEnd();

   // glEnable(GL_DEPTH_TEST);    // Re-enable depth testing

    /*glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();*/

}


void _Menus::popUpDraw(float width, float height, char* fileName)
{
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, width, 0.0, height, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

    //glDisable(GL_DEPTH_TEST);    // Disable depth testing
    myTex->loadTexture(fileName);
    myTex->bindTexture();
    //glColor3f(1.0, 1.0, 1.0);
    //glDisable(GL_LIGHTING);
    glBegin(GL_QUADS);    // Render menu rectangle (WHITE)

    glTexCoord2f(xMin, yMax); glVertex2f(width / 4, height / 4);          // Bottom-left
    glTexCoord2f(xMax, yMax); glVertex2f(3 * width / 4, height / 4);      // Bottom-right
    glTexCoord2f(xMax, yMin); glVertex2f(3 * width / 4, 3 * height / 4);  // Top-right
    glTexCoord2f(xMin, yMin); glVertex2f(width / 4, 3 * height / 4);      // Top-left

    glEnd();
    /*

        glTexCoord2f(xMin, yMax); glVertex2f(width / 4, height / 4);          // Bottom-left
    glTexCoord2f(xMax, yMax); glVertex2f(3 * width / 4, height / 4);      // Bottom-right
    glTexCoord2f(xMax, yMin); glVertex2f(3 * width / 4, 3 * height / 4);  // Top-right
    glTexCoord2f(xMin, yMin); glVertex2f(width / 4, 3 * height / 4);      // Top-left

    */

    //glEnable(GL_LIGHTING);

   // glEnable(GL_DEPTH_TEST);    // Re-enable depth testing

    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
}


void _Menus::buttonDraw(xyWH myButton, char* fileName)
{
//xyWH myButton;


    /*glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, screenWidth, 0.0, screenHeight, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();*/

    //glDisable(GL_DEPTH_TEST);    // Disable depth testing
    myTex->loadTexture(fileName);
    myTex->bindTexture();
    //glColor3f(1.0, 1.0, 1.0);
    //glDisable(GL_LIGHTING);


    glBegin(GL_QUADS);    // Render menu rectangle (WHITE)

    glTexCoord2f(xMin, yMax); glVertex2f(myButton.x, myButton.y);                        // Bottom-left
    glTexCoord2f(xMax, yMax); glVertex2f(myButton.x + myButton.width, myButton.y);            // Bottom-right
    glTexCoord2f(xMax, yMin); glVertex2f(myButton.x + myButton.width, myButton.y + myButton.height); // Top-right
    glTexCoord2f(xMin, yMin); glVertex2f(myButton.x, myButton.y + myButton.height);     // Top-left

    glEnd();
    //glEnable(GL_LIGHTING);

   // glEnable(GL_DEPTH_TEST);    // Re-enable depth testing

    /*glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();*/
}

void _Menus::HUD(char* fileName, double hitCtr)
{
    // Switch to orthographic projection for menu rendering

    if(hitCtr == 0.0)
    {
        texCrop = 1.0;
        verCrop = 1.0;
    }
    else if(hitCtr == 1.0)
    {
        texCrop = 1.5;
        verCrop = 1.38;
    }
    else if(hitCtr == 2.0)
    {
        texCrop = 3.0;
        verCrop = 2.22;
    }

    /*glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, 1.0, 0.0, 1.0, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);
    //glDisable(GL_DEPTH_TEST);    // Disable depth testing

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();*/

    myTex->loadTexture(fileName);
    myTex->bindTexture();
    //glColor3f(1.0, 1.0, 1.0);

    glBegin(GL_QUADS);    // Render menu rectangle (WHITE)
        glTexCoord2f(0.0, 1.0); glVertex2f(0.025, 0.92);     // Bottom-left
        glTexCoord2f(1.0/texCrop, 1.0); glVertex2f(0.15/verCrop, 0.92);    // Bottom-right
        glTexCoord2f(1.0/texCrop, 0.0); glVertex2f(0.15/verCrop, 0.975);    // Top-right
        glTexCoord2f(0.0, 0.0); glVertex2f(0.025, 0.975);     // Top-left

    glEnd();

    /*glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();*/

}
void _Menus::helpDraw(float width, float height)
{

    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0, width, 0.0, height, -1.0, 1.0); // study this	//  glOrtho(0, viewportWidth, 0, viewportHeight, -1, 1);

    //glViewport(200, 200, width, height);

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();

    //glDisable(GL_DEPTH_TEST);    // Disable depth testing
    myTex->loadTexture("images/buttons/HELP.png");
    myTex->bindTexture();
    //glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);    // Render menu rectangle (WHITE)

        glTexCoord2f(xMin, yMin); glVertex2f(0.0, height);
        glTexCoord2f(xMax, yMin); glVertex2f(width, height);
        glTexCoord2f(xMax, yMax); glVertex2f(width, 0.0);
        glTexCoord2f(xMin, yMax); glVertex2f(0.0, 0.0);

    glEnd();

   // glEnable(GL_DEPTH_TEST);    // Re-enable depth testing

    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

}
