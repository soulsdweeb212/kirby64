#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA6E0[];
extern struct { s32 pad; struct { char p[0x38]; f32 f; } *b; } *D_800DFBD0[];

void func_801DE524_ovl15(s32 arg0) {
    D_800DFBD0[*D_8004A7C4]->b->f = D_800EA6E0[*D_8004A7C4];
}


