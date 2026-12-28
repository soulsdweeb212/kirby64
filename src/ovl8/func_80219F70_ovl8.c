#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern u8 D_801CB4DC[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_801ACF84(s32);
s32 func_80219CE8_ovl8(void);
void func_80219E0C_ovl8(s32, s32);
void func_8021A118_ovl8(void);

void func_80219F70_ovl8(s32 arg0) {
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8021A118_ovl8;
    *(u8 **)(p + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10088, 0x23, 0x10);
    D_800E9E20[*D_8004A7C4] = func_80219CE8_ovl8();
    switch (D_800E9E20[*D_8004A7C4]) {
    case 1:
    case 2:
        break;
    case 3:
        D_800E6A10[*D_8004A7C4] = -1.0f;
        break;
    case 4:
        D_800E6A10[*D_8004A7C4] = 1.0f;
        break;
    }
    func_80219E0C_ovl8(D_800E9E20[*D_8004A7C4], D_800E8AE0[*D_8004A7C4] & 1);
    func_8000B6BC(2);
    D_800E9FE0[*D_8004A7C4] = 1;
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
