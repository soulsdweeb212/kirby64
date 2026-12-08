#include "common.h"

typedef struct { s16 vscale[4]; s16 vtrans[4]; } Vp;

void func_80007C00(Vp *vp, f32 x0, f32 y0, f32 x1, f32 y1) {
    f32 cx;
    f32 cy;

    cx = (x0 + x1) * 0.5f;
    vp->vscale[0] = (s32)((x1 - cx) * 4.0f) & 0xFFFF;
    cy = (y0 + y1) * 0.5f;
    vp->vscale[1] = (s32)((y1 - cy) * 4.0f) & 0xFFFF;
    vp->vtrans[0] = (s32)(cx * 4.0f) & 0xFFFF;
    vp->vtrans[1] = (s32)(cy * 4.0f) & 0xFFFF;
    vp->vscale[2] = vp->vtrans[2] = 0x1FF;
}
