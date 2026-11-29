#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x1C]; f32 unk1C; } P1;
typedef struct { char p[0xC]; P1 *unkC; } P0;
extern P0 *D_800DFBD0[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800E25D0[];

void func_8026E808(void) {
    if (D_800DFBD0[*D_8004A7C4]->unkC->unk1C > -10.0f) {
        D_800E9E20[*D_8004A7C4] &= ~4;
    } else {
        D_800DFBD0[*D_8004A7C4]->unkC->unk1C -= D_800EA6E0[*D_8004A7C4];
    }
}

void func_8026E784(void) {
    if (D_800DFBD0[*D_8004A7C4]->unkC->unk1C + D_800E25D0[*D_8004A7C4] < -245.0f) {
        D_800E9E20[*D_8004A7C4] |= 4;
    } else {
        D_800DFBD0[*D_8004A7C4]->unkC->unk1C -= D_800EA6E0[*D_8004A7C4];
    }
}
