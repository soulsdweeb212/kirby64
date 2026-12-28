#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_801CB4DC[];
extern u8 D_801C9A4C[];
extern f32 D_8021D8CC;
extern f32 D_8021D8D0;

void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_8019BAC8(void);
f32 func_8019DA50(void);
void func_801A3E80(s32);
void func_800B6E84(void);
void func_801F1C68_ovl8(void);

void func_801F1784_ovl8(s32 arg0) {
    u8 *sp2C;
    f32 var_fs0;
    s32 temp_a0;

    sp2C = D_800E1B50[*D_8004A7C4];
    func_8019BAC8();
    *(f32 *)(*(u8 **)(sp2C + 0x80) + 0x10) = 8.0f;
    D_800DEF90[*D_8004A7C4] = func_800B6E84;
    D_800DF150[*D_8004A7C4] = func_801F1C68_ovl8;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801C9A4C;
    *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x100A5, 0x23, 0x10);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E9AA0[*D_8004A7C4] = 2;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] -= 5.0f;
    D_800E2CD0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    if (func_8001870C(func_8019DA50(), (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4]) < 0.0f) {
        var_fs0 = -func_8001870C(func_8019DA50(), (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4]);
    } else {
        var_fs0 = func_8001870C(func_8019DA50(), (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4]);
    }
    if (var_fs0 < D_8021D8CC) {
        var_fs0 = D_8021D8CC;
    }
    if (D_8021D8D0 < var_fs0) {
        var_fs0 = D_8021D8D0;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0(var_fs0) * 25.0f);
    D_800E3210[*D_8004A7C4] = func_80035810(var_fs0) * 25.0f;
    func_8000B6BC(1);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0(var_fs0) * 10.0f);
    D_800E3210[*D_8004A7C4] = func_80035810(var_fs0) * 10.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_8002D6E0(var_fs0) * -1.0f);
    D_800E3750[*D_8004A7C4] = func_80035810(var_fs0) * -1.0f;
    func_8000B6BC(8);
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    func_8000B6BC(0x18);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_8000B6BC(5);
    D_800E98E0[*D_8004A7C4] = 0;
    temp_a0 = *(s32 *)(*(u8 **)(sp2C + 0x94) + 0x1C);
    if (temp_a0 != 0x80000000) {
        func_800A7678(temp_a0);
    }
    *(s8 *)(sp2C + 0x40) = 1;
    func_801A3E80(arg0);
}
