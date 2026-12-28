#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E7CE0[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern u8 D_801F39F4[];
extern u8 D_801F3A84[];
extern s32 D_801F42D8[];
extern s32 D_801F42E0[];
extern s32 D_801F42E8[];
void func_800A22D4(void *);
void func_800A7678(s32);
s32 func_800A8234(s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B19F4(s32, s32);
void func_800B33F4(void);
void func_800B68AC(s32 arg0);
void func_8019D958(u16);
void func_801A3280(void);
void func_801DC598(s32 arg0)
{
    s32 idx;

    idx = D_800E0D50[*D_8004A7C4];
    func_801A3280();
    func_800A9864(D_801F42D8[D_800E98E0[*D_8004A7C4] & 1], 0x23, 0x10);
    func_800B19F4(0x30, *D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B68AC;
    if (D_800EA360[idx] != 0) {
        func_800A22D4((void *)D_800EA360[idx]);
    }
    if (D_800DDC50[idx] == 5) {
        if ((D_800EA520[idx] >= 0x64) && (D_800EA520[idx] < 0x78)) {
            func_800A7678(0x1DF);
        }
    }
    func_800A7678(0x28);
    D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4] = D_800E5F90[idx];
    D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_800E6BD0[idx];
    D_800E25D0[*D_8004A7C4] = D_800E2B10[*D_8004A7C4] = D_800E25D0[idx];
    D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4] = D_800E2950[idx];
    D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4] = D_800E2790[idx];
    D_800E9C60[*D_8004A7C4] = D_800DD8D0[idx];
    func_800B19F4(0x7F, idx);
    D_800DDFD0[*D_8004A7C4] = 1;
    if (D_800DDC50[idx] < 0xA) {
        *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801F39F4;
    } else {
        *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801F3A84;
    }
    D_800E6A10[*D_8004A7C4] = D_800E6A10[idx];
    D_800E9020[*D_8004A7C4] = D_800E9020[idx];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[idx];
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(D_801F42E8[D_800E98E0[*D_8004A7C4] & 1]);
    func_800AA154(D_801F42E0[D_800E98E0[*D_8004A7C4] & 1]);
    if ((D_800EA360[idx] != 0) && (D_800DDC50[idx] == 5)) {
        D_800EA360[idx] = func_800A8234(6, 2, 2);
    }
    if (D_800DDC50[idx] == 5) {
        if ((D_800EA520[idx] >= 0x64) && (D_800EA520[idx] < 0x78)) {
            func_800A7678(0x1DD);
        }
    }
    D_800DD8D0[idx] = D_800DD8D0[idx] | (D_800E9C60[*D_8004A7C4] & 0xC0000000);
    func_800B19F4(0x30, idx);
    D_800E7CE0[idx] = 8;
    func_8019D958(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
