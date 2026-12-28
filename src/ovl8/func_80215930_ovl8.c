#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF27C(void);
s32 func_8019A900(s32 *);

extern s32 D_801CCCC4;
extern f32 D_8021DE1C;

void func_80215930_ovl8(s32 arg0) {
    u8 *obj;
    s32 pad1;
    s32 sp2C;
    s32 pad2;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(obj + 0x98) = &D_801CCCC4;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DE1C;
    func_800AA018(0x10003);
    func_800AF27C();
    if (func_8019A900(&sp2C) != 0 && (f32)sp2C != D_800E6A10[*D_8004A7C4]) {
        if (obj[0x3C] == 0) {
            obj[0x3C]++;
            func_800AA018(0x10007);
        }
    }
    while (obj[0x3C] != 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 0;
}
