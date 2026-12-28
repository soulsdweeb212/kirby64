#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA0C4(s32, f32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);

s32 func_801ACC34(s32, s32);            /* extern */
extern s32 D_801CB8CC;
extern s32 D_801CB8F0;
extern f32 D_8021CF54;

void func_801DB018_ovl8(s32 arg0) {
    s32 temp_v1_2;
    s32 var_a0;

    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8CC;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    func_801ACC34(0x14, 0);
    func_801ACC34(0x14, 1);
    func_800A7678(0x15B);
    D_800E6A10[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        var_a0 = 0x10188;
    } else {
        var_a0 = 0x10187;
    }
    func_800AA0C4(var_a0, 4.0f);
    func_800AA154((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x10191 : 0x1018E);
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8F0;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = D_8021CF54;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    func_800AA018((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x10196 : 0x10194);
    if (D_800E8920[*D_8004A7C4] == 0) {
        do {
            func_8000B6BC(1);
        } while (D_800E8920[*D_8004A7C4] == 0);
    }
    func_800B3520();
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8CC;
    func_800AA0C4(0x1018F, 2.0f);
    temp_v1_2 = *D_8004A7C4;
    switch ((u32)D_800E7880[temp_v1_2]) {
    case 0:
        D_800E98E0[temp_v1_2] = 0x45;
        D_800DDC50[*D_8004A7C4] = 0;
        break;
    case 1:
        D_800E98E0[temp_v1_2] = 0x50;
        D_800DDC50[*D_8004A7C4] = 1;
        break;
    }
}
