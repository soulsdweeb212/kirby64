#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern f32 D_800E41D0[];
extern f32 D_800EAA60[];
extern f32 D_801E0C40;
void func_80019090(f32 *, s32, f32);
s32 D_801ACD90(s32, s32, f32 *);

void func_801DFACC_ovl10(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801E0C40;
}


