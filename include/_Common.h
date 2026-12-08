#ifndef _COMMON_H
#define _COMMON_H

#include<string.h>

#include <stdlib.h>
#include <iostream>
#include <windows.h>	// Header File For Windows
#include <gl/gl.h>
#include <GL/glut.h>
#include <time.h>
#include <math.h>

#define PI 3.1415926
#define USED_KEYS 11

typedef struct{

    float x;
    float y;

}vec2;

typedef struct{

    float x;
    float y;
    float z;
}vec3;

typedef struct{

    float r;
    float g;
    float b;
}col3;


typedef struct{

    float x;
    float y;
    float z;
    float w;
}vec4;

typedef struct{

    float x;
    float y;
    float width;
    float height;


}xyWH;

using namespace std;

#endif // _COMMON_H
