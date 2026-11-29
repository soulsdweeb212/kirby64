#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_FA5C0;
typedef struct { u8 pad[0x14]; f32 unk14; } S_800FA5C0;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

void func_800FA5C0(s32 arg0, S_800FA5C0 *arg1, Vec3f_FA5C0 *arg2) {
    arg2->x = D_800E25D0[arg0];
    arg2->y = D_800E2790[arg0];
    arg2->z = D_800E2950[arg0];
    arg2->y += arg1->unk14;
}

extern s32 D_801293F8;
extern s32 D_801293FC;
extern f32 D_80129400;
extern f32 D_80129404;

s32 func_800FB914(s32 arg0) {
    if (arg0 == 0) {
        D_801293F8 = 0;
        D_801293FC = -2;
        D_80129400 = D_80129404 = 0.0f;
        return 1;
    }
    if ((arg0 & 0x8000) || ((arg0 & 0xF) >= D_801293F8)) {
        D_801293F8 = arg0 & 0xF;
        D_801293FC = -2;
        D_80129400 = D_80129404 = 0.0f;
        return 1;
    }
    return 0;
}
