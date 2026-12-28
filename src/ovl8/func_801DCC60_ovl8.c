#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);

extern s32 D_801C8080;
extern s32 D_801CB764;

void func_801DCC60_ovl8(s32 arg0) {
    s32 sp2C;
    s32 sp28;

    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8080;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB764;
    func_800B33F4();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800EAC20[*D_8004A7C4] = 0.5f;
    } else {
        D_800EAC20[*D_8004A7C4] = 1.0f;
    }
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EB160[*D_8004A7C4] = 0.0f;
    if (func_8019A900(&sp28) != 0) {
        D_800E6A10[*D_8004A7C4] = sp28;
    } else {
        D_800E6A10[*D_8004A7C4] = func_8019B608(0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_800A7678(0xA4);
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 4;
    } else {
        D_800DDC50[*D_8004A7C4] = 3;
    }
}
