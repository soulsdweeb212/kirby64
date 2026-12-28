#include "common.h"

void pad_802125BC(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AFBB4(s32, s32 *);
s32 func_801ACC34(s32, s32);
extern s32 D_801CCAF0;
extern f32 D_8021DD64;

void func_802125BC_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(obj + 0x98) = &D_801CCAF0;
    func_800AFBB4(1, D_8004A7C4);
    func_800AA018(0x10161);
    if (D_800E7880[*D_8004A7C4] == 0) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.5f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 3.5f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 8.0f;
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021DD64;
    while (1) {
        func_801ACC34(0x23, 0);
        func_800A7678(0x169);
        func_8000B6BC(func_80018A44(10) + 0x23);
    }
}
