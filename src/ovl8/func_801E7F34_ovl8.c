#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E4C50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);

extern s32 D_801C8880;
extern s32 D_801CBBC0;
extern f32 D_8021BF6C[];
extern f32 D_8021BF9C[];

void func_801E7F34_ovl8(s32 arg0) {
    s32 pad;
    s32 sp68;
    f32 var_fs0;
    f32 i;
    s32 v;

    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8880;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBBC0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    func_800AA018(0x1021A);
    func_800AA018(0x10219);
    if (func_8019A900(&sp68) != 0) {
        var_fs0 = (f32) sp68;
    } else {
        var_fs0 = func_8019B608(0);
    }
    v = func_80018A44(0xC);
    while (v == D_800E98E0[*D_8004A7C4]) {
        v = func_80018A44(0xC);
    }
    D_800E98E0[*D_8004A7C4] = v;
    D_800E9C60[*D_8004A7C4] = 0;
    if (D_800E98E0[*D_8004A7C4] >= 9) {
        var_fs0 = -var_fs0;
    }
    D_800E9FE0[*D_8004A7C4] = (var_fs0 != D_800E6A10[*D_8004A7C4]) ? 1 : 0;
    D_800E6A10[*D_8004A7C4] = var_fs0;
    if (D_800E9FE0[*D_8004A7C4] != 0) {
        for (i = 3.0f; i >= 0.0f; i -= 1.0f) {
            D_800E4C50[*D_8004A7C4] = -1.22173047f * D_800E6A10[*D_8004A7C4] + D_800E6A10[*D_8004A7C4] * -0.174532935f * i;
            func_8000B6BC(1);
        }
    } else {
        func_8000B6BC(4);
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021BF6C[D_800E98E0[*D_8004A7C4]];
    D_800E3210[*D_8004A7C4] = D_8021BF9C[D_800E98E0[*D_8004A7C4]];
    D_800DDC50[*D_8004A7C4] = 2;
}
