#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern s32 D_8012E860;
extern s32 D_801CA35C;
extern s32 D_801CA380;
extern s32 D_801CB388;
void func_8000B6BC(s32);
void func_800A22D4(s32);
void func_800A7678(s32);
void func_800A7870(s32 *, s16 *);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800B19F4(s32, s32);
void func_800BB468(s32, s32);
void func_8019D958(u16);
void func_801A3938(void *);
void func_801B0258(void);

void func_801B00BC(s32 arg0) {
    s32 sp34;
    s16 sp32;
    u8 *temp;

    temp = D_800E1B50[*D_8004A7C4];
    *(s32 **)(temp + 0x8C) = &D_801CA35C;
    *(s32 **)(temp + 0x90) = &D_801CA380;
    func_801A3938(&D_801CB388);
    func_800A22D4(D_800E98E0[*D_8004A7C4]);
    sp34 = D_800E9AA0[*D_8004A7C4];
    sp32 = D_800E9C60[*D_8004A7C4];
    func_800A7870(&sp34, &sp32);
    func_800BB468(6, 0x10);
    func_800A7678(0x20);
    D_800EA6E0[*D_8004A7C4] = 0.3f;
    func_800A7F74(1, 1, 0x44, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    D_800E0D50[*D_8004A7C4] = -1;
    D_800DF150[*D_8004A7C4] = func_801B0258;
    func_800B19F4(0x74, *D_8004A7C4);
    func_8000B6BC(0xE);
    D_8012E860 = 0;
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
