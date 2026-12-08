#ifndef _MODELLOADERNUM2_H
#define _MODELLOADERNUM2_H
#include<_ModelLoaderMD2.h>
#include <_Common.h>
#include <_TextureLoader.h>

/* Table of precalculated normals */


class _ModelLoaderNum2
{
    public:/* Table of precalculated normals */

        _ModelLoaderNum2();
        ~_ModelLoaderNum2();
          GLfloat s, t;
          int i, *pglcmds;
          vec3_t anorms_table[162] = {
            #include "Anorms.h"
            };

          _TextureLoader *myTex = new _TextureLoader();
          _TextureLoader *myTex2 = new _TextureLoader();

          vec3_t v_curr, v_next, v, norm;
          float *n_curr, *n_next;
          struct md2_frame_t *pframe, *pframe1, *pframe2;
          struct md2_vertex_t *pvert, *pvert1, *pvert2;
          struct md2_glcmd_t *packet;
          struct md2_model_t md2file;

          int ReadMD2Model (const char *filename, struct md2_model_t *mdl);
          void RenderFrame (int n, const struct md2_model_t *mdl);
          void RenderFrameItpWithGLCmds (int n, float interp, const struct md2_model_t *mdl);
          void Animate (int start, int end, int *frame, float *interp);
          void initModel(const char *filename);
          void Draw();
          void FreeModel (struct md2_model_t *mdl);
          void actions();

          enum {STAND,RUN,JUMP, ATTACK,SALUTE,WAVE,CRSTAND,DEATH};
          int actionTrigger =0;
          int StartFrame =0;  // to control actions
          int EndFrame;       // to control actions
          float dirAngleZ =90.0;
          vec3 pos;

	private:

    protected:
};

#endif // _MODELLOADERNUM2_H
