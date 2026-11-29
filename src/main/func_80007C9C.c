#include "common.h"

typedef struct { s16 vscale[4]; s16 vtrans[4]; } VpLocal;
extern s32 D_8004A508;
extern s32 D_8004A50C;
void func_80007C9C(VpLocal *vp) {
    vp->vscale[0] = vp->vtrans[0] = D_8004A508 * 2;
    vp->vscale[1] = vp->vtrans[1] = D_8004A50C * 2;
    vp->vscale[2] = vp->vtrans[2] = 0x1FF;
}
