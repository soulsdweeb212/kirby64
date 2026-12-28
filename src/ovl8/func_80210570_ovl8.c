#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);

extern s32 D_801CCA3C;
extern f32 D_8021DCF8;
extern f32 D_8021DCFC;
extern f32 D_8021DD00;
extern f32 D_8021DD04;
void func_80210570_ovl8(s32 arg0) {
    u8 *ptr;
    s32 idx;

    ptr = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(ptr + 0x98) = &D_801CCA3C;
    idx = *D_8004A7C4;
    if ((D_800E7880[idx] == 1) || (D_800E7880[idx] == 3)) {
        if (D_800E6A10[idx] == 1.0f) {
            func_800AA018(0x1023C);
        } else {
            func_800AA018(0x1023B);
        }
        D_800E3210[*D_8004A7C4] = 11.0f;
        D_800E3750[*D_8004A7C4] = D_8021DCF8;
        D_800E3C90[*D_8004A7C4] = 10.0f;
    } else {
        if (D_800E6A10[idx] == 1.0f) {
            func_800AA018(0x1023C);
        } else {
            func_800AA018(0x1023B);
        }
        D_800E3210[*D_8004A7C4] = -11.0f;
        D_800E3750[*D_8004A7C4] = D_8021DCFC;
        D_800E3C90[*D_8004A7C4] = 10.0f;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
    func_800A7678(0x221);
    D_800E9AA0[*D_8004A7C4] = 5;
    idx = *D_8004A7C4;
    if ((D_800E7880[idx] == 1) || (D_800E7880[idx] == 3)) {
        D_800EA6E0[idx] = D_8021DD00;
    } else {
        D_800EA6E0[idx] = D_8021DD04;
    }
    func_8000B6BC(0x96);
    D_800DDC50[*D_8004A7C4] = 0;
}
