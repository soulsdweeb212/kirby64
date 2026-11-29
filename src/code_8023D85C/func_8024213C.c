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

void func_8024213C(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801E0C40;
}

void func_80240DC8(s32 arg0) {
    s32 i = *D_8004A7C4;
    if (D_800E9E20[i] == 0 && D_800E3210[i] < D_800E3750[i]) {
        D_800E9E20[i] = 1;
    }
}

void func_8023F83C(s32 arg0) {
    f32 v[3];
    f32 y;
    s32 r;

    y = D_800EAA60[*D_8004A7C4] + D_800E41D0[*D_8004A7C4];
    v[0] = 0.0f;
    v[1] = 200.0f;
    v[2] = 160.0f;
    func_80019090(v, 2, y);
    if ((r = D_801ACD90(0x21, 0, v)) != 0) {
        D_800E41D0[r] = y;
    }
}
