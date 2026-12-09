#include "common.h"

extern struct { s32 idx; } *D_8004A7C4;
extern s32 D_800DDFD0[], D_800D70A8, D_800E9AA0[], D_800EC4A0[], D_800DDC50[];
extern void *D_800EA360[];
extern f32 D_800E6A10[], D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern u8 D_801D9D80[], D_801D9CCC[];
void func_801DF75C_ovl13(f32);
void func_801DF580_ovl13(f32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void *func_800A8234(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
#define IDX (D_8004A7C4->idx)

void func_801DD590_ovl13(void *arg0) {
    f32 v;
    f32 a;
    u8 *o;
    u8 *p;
    D_800DDFD0[IDX] = 2;
    D_800D70A8 = 1;
    v = *(f32 *)((u8 *)arg0 + 0x40);
    if (v < 4.0f) a = 8.0f;
    else if (v < 8.0f) a = 6.0f;
    else if (v < 12.0f) a = 4.0f;
    else if (v < 16.0f) a = 2.0f;
    else if (v < 20.0f) a = 16.0f;
    else if (v < 24.0f) a = 14.0f;
    else if (v < 28.0f) a = 12.0f;
    else a = 10.0f;
    func_801DF75C_ovl13(a);
    func_800AA018(0x1043D);
    func_800AA018(0x1043E);
    D_800E9AA0[IDX] = 3;
    D_800EA360[IDX] = D_801D9D80;
    func_8000B6BC(0x24);
    func_800A7678(0x18A);
    func_8000B6BC(0xF);
    D_800EC4A0[IDX] = (s32)func_800A8234(6, 3, 6);
    o = (u8 *)D_800EC4A0[IDX];
    p = *(u8 **)(o + 0x4C);
    if (p != 0) {
        *(f32 *)(p + 4) = D_800E25D0[IDX] + D_800E6A10[IDX] * 90.0f;
        *(f32 *)(*(u8 **)(o + 0x4C) + 8) = D_800E2790[IDX] + 170.0f;
        *(f32 *)(*(u8 **)(o + 0x4C) + 0xC) = D_800E2950[IDX];
        *(f32 *)(*(u8 **)(o + 0x4C) + 0x10) = D_800E4010[IDX];
        *(f32 *)(*(u8 **)(o + 0x4C) + 0x14) = D_800E41D0[IDX];
        *(f32 *)(*(u8 **)(o + 0x4C) + 0x18) = D_800E4390[IDX];
    }
    func_800AF27C();
    func_800AA018(0x1043F);
    func_800AA018(0x10440);
    func_800AF27C();
    v = *(f32 *)((u8 *)arg0 + 0x40);
    if (v < 2.0f) a = 16.0f;
    else if (v < 4.0f) a = 12.0f;
    else if (v < 6.0f) a = 8.0f;
    else if (v < 8.0f) a = 4.0f;
    else if (v < 10.0f) a = 0.0f;
    else if (v < 12.0f) a = 28.0f;
    else if (v < 14.0f) a = 24.0f;
    else if (v < 16.0f) a = 20.0f;
    else if (v < 18.0f) a = 16.0f;
    else if (v < 20.0f) a = 12.0f;
    else if (v < 22.0f) a = 8.0f;
    else if (v < 24.0f) a = 4.0f;
    else if (v < 26.0f) a = 0.0f;
    else if (v < 28.0f) a = 28.0f;
    else if (v < 30.0f) a = 24.0f;
    else a = 20.0f;
    func_801DF580_ovl13(a);
    func_800AA018(0x10441);
    func_800AA018(0x10442);
    D_800E9AA0[IDX] |= 8;
    D_800EA360[IDX] = D_801D9CCC;
    func_800A7678(0x18B);
    func_800AF27C();
    func_800AF27C();
    func_800AF27C();
    func_800AA018(0x10443);
    func_800AA018(0x10444);
    func_8000B6BC(5);
    D_800E9AA0[IDX] &= ~8;
    func_800AF27C();
    D_800DDC50[IDX] = 1;
}
