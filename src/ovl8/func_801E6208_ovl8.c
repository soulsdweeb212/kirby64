#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);

extern s32 D_801CBB0C;

void func_801E6208_ovl8(s32 arg0) {
    s32 pad;
    s32 sp28;
    f32 var;

    D_800DDFD0[*D_8004A7C4] = 3;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBB0C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    if (func_8019A900(&sp28) != 0) {
        var = sp28;
    } else {
        var = func_8019B608(0);
    }
    if (var != D_800E6A10[*D_8004A7C4]) {
        func_800AA018(D_800E6A10[*D_8004A7C4] == 1.0f ? 0x101F3 : 0x101F2);
        func_8000B6BC(6);
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        func_800AF27C();
    }
    D_800DDC50[*D_8004A7C4] = 4;
}
