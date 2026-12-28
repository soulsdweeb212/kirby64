#include "common.h"

void pad_801D6CFC(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);

f32 func_801D6C68_ovl8();                           /* extern */
extern s32 func_801D6E44_ovl8;

void func_801D6CFC_ovl8(s32 arg0) {
    f32 temp_fv0;
    s32 temp_v0;

    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9EA4(0x1004B);
    D_800DF310[*D_8004A7C4] = &func_801D6E44_ovl8;
loop_1:
    temp_fv0 = func_801D6C68_ovl8();
    if (temp_fv0 > 240.0f) {
        D_800DDC50[*D_8004A7C4] = 0;
    }
    if ((D_800E98E0[*D_8004A7C4] <= 0) && (temp_fv0 < 120.0f)) {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_8000B6BC(1);
    goto loop_1;
}
