#include "common.h"

void pad_80225304(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800AA018(s32);

s32 func_801ACC34(s32, s32);            /* extern */

void func_80225304_ovl18(s32 arg0) {


    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AA018(0x10135);
    func_800AA018(0x10136);
    
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.5f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 3.5f;
loop_1:
    func_801ACC34(0x45, 0);
    func_800A7678(0x169);
    func_8000B6BC(func_80018A44(0xA) + 0x1E);
    goto loop_1;
}
