#include "common.h"

typedef struct B { u8 p0[0xC]; struct C *f0C; u8 p10[4]; struct C *f14; u8 p18[4]; struct C *f1C; u8 p20[4]; struct C *f24; s32 f28; } B;
typedef struct C { u8 p0[0x1C]; f32 f1C; f32 f20; } C;
extern struct { u8 p0[0x20]; s32 f20; } D_800D7098;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E8E60[], D_800E9E20[];
extern B *D_800DFBD0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E3050[], D_800E3210[], D_800E3590[], D_800E3750[], D_800E3AD0[], D_800E3C90[], D_800EA6E0[];
extern f32 D_801EF8DC[], D_801EF8FC[], D_801EFF04;
s32 func_80018A44(s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
void func_800A9EA4(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AF27C(void);
s32 D_801ACC34(s32, s32);

void func_801E0F04_ovl15(s32 arg0) {
    s32 s0;
    s32 a2;
    D_800DDFD0[*D_8004A7C4] = 5;
    s0 = func_80018A44(0x23);
    while (s0 == D_800D7098.f20) {
        s0 = func_80018A44(0x23);
    }
    D_800D7098.f20 = s0;
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    func_800A9EA4(0x10489);
    func_800A9EA4(0x10488);
    D_800E3050[*D_8004A7C4] = (D_801EF8DC[s0 % 7] - D_800E25D0[*D_8004A7C4]) / 30.0f;
    D_800E3210[*D_8004A7C4] = (D_801EF8FC[s0 / 7] - D_800E2790[*D_8004A7C4]) / 30.0f;
    func_8000B6BC(0x1E);
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801EFF04;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4];
    func_800A8100(6, 2, 6, D_800DFBD0[*D_8004A7C4]->f28);
    func_8000B6BC(0xD);
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 10.0f;
    func_800A7678(0x1AB);
    func_800AA018(0x1047F);
    func_800AA154(0x1047E);
    func_800AA018(0x10481);
    func_800AA018(0x10480);
    while (D_800E9E20[*D_8004A7C4] != 0xF) {
        func_8000B6BC(1);
    }
    func_8000B6BC(0x1E);
    func_800A7678(0x1AA);
    a2 = D_801ACC34(0x30, 0) * 4;
    *(s32 *)((u8 *)D_800E8E60 + a2) = 1;
    *(f32 *)((u8 *)D_800E2790 + a2) = D_800E2790[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->f14->f20;
    a2 = D_801ACC34(0x30, 1) * 4;
    *(s32 *)((u8 *)D_800E8E60 + a2) = 1;
    *(f32 *)((u8 *)D_800E25D0 + a2) = D_800E25D0[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->f1C->f1C;
    a2 = D_801ACC34(0x30, 2) * 4;
    *(s32 *)((u8 *)D_800E8E60 + a2) = 1;
    *(f32 *)((u8 *)D_800E2790 + a2) = D_800E2790[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->f24->f20;
    a2 = D_801ACC34(0x30, 3) * 4;
    *(s32 *)((u8 *)D_800E8E60 + a2) = 1;
    *(f32 *)((u8 *)D_800E25D0 + a2) = D_800E25D0[*D_8004A7C4] + D_800DFBD0[*D_8004A7C4]->f0C->f1C;
    D_800EA6E0[*D_8004A7C4] = -10.0f;
    while (D_800E9E20[*D_8004A7C4] != 0) {
        func_8000B6BC(1);
    }
    D_800EA6E0[*D_8004A7C4] = 0.0f;
    func_800AF27C();
    func_800AA018(0x10483);
    func_800AA154(0x10482);
    D_800DDC50[*D_8004A7C4] = 7;
}
