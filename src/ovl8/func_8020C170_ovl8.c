#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
void func_801A0D50(void *);
void func_801A2ADC(void *);
void func_801A6C10(s32 arg0);
void func_8020C2EC_ovl8(s32 arg0);
void func_8020C378_ovl8(s32 arg0);
extern f32 D_801C4428;
extern s32 D_801C92E0;

void func_8020C170_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    *(f32 **)(sp1C + 0x88) = &D_801C4428;
    *(s32 *)(sp1C + 0x8C) = *(s32 *)((u8 *)&D_801C4428 + 0x14);
    func_801A2ADC(*(void **)((u8 *)&D_801C4428 + 0x10));
    D_800E7B20[*D_8004A7C4] = **(f32 **)(sp1C + 0x88);
    D_800DF150[*D_8004A7C4] = func_8020C378_ovl8;
    func_801A0D50(func_8020C2EC_ovl8);
    D_800E6A10[*D_8004A7C4] *= -1.0f;
    D_800E9AA0[*D_8004A7C4] = 20;
    *(s32 **)(sp1C + 0x8C) = &D_801C92E0;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_8020C2EC_ovl8(arg0);
}
