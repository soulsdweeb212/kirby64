#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6690[], D_800E64D0[], D_800E6850[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_801CDBDC, D_801CDBD4;

void func_8019A14C(s32 arg0);

void func_8019A194(s32 arg0);

void func_80199FBC(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CDBD4;
}

