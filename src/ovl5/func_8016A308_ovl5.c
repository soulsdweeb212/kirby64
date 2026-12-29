#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E4010[];
extern f32 D_800E4710[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
extern u8 D_801CA980[];
extern f32 D_80196954[];
extern f32 D_8019696C[];
extern f32 D_80197204;
extern f32 D_80197208;
extern f32 D_8019720C;
extern f32 D_80197210;
extern f32 func_8012BB68[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9760(s32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_800B4954(void);
void func_800B531C(void);
void func_800BB468(s32, s32);
void func_800BBFE0(f32);
f32 func_800F8824(f32 *arg0, f32 arg1);
void func_800FA414(s32);
void func_800FBE1C(void);
s32 func_80153A18_ovl5(void);
void func_8016BBD0_ovl5(void);
void func_8016A934_ovl5(s32);
void func_801A32EC(void *);

void func_8016A308_ovl5(s32 arg0) {
    s32 i;
    f32 temp;
    f32 fs0;
    f32 fs1;
    s32 sp64;

    if (!(D_800EA520[*D_8004A7C4] & 0xFF)) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_8016A934_ovl5;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 1;
    func_801A32EC(D_801CA980);
    temp = D_800E64D0[D_800E0D50[*D_8004A7C4]];
    if (temp < 0.0f) {
        sp64 = -temp;
    } else {
        sp64 = temp;
    }
    if (sp64 > 5) {
        sp64 = 5;
    }
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0_ovl5();
    func_800B33F4();
    func_800FBE1C();
    func_800FA414(5);
    D_800EA6E0[*D_8004A7C4] = D_800EAA60[*D_8004A7C4] = D_800E4010[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800EAC20[*D_8004A7C4] = D_800E4710[*D_8004A7C4];
    func_800BB468(0, 0);
    D_800E8920[*D_8004A7C4] = 1;
    func_80153A18_ovl5();
    D_800EB160[*D_8004A7C4] = -func_800F8824(*(f32 **)((u8 *)func_8012BB68 + 0x144), D_800E17D0[*D_8004A7C4]);
    i = 0;
    while (D_800EB160[*D_8004A7C4] > 3.1415927f) {
        D_800EB160[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800EB160[*D_8004A7C4] < -3.1415927f) {
        D_800EB160[*D_8004A7C4] += 6.2831855f;
    }
    fs0 = D_800EB160[*D_8004A7C4] / D_80196954[sp64];
    fs1 = D_800EA8A0[*D_8004A7C4] / D_80196954[sp64];
    for (i = 0; i < (s32)(D_80196954[sp64] - 1.0f); i++) {
        D_800EAA60[*D_8004A7C4] += fs0;
        D_800E4010[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        D_800EAC20[*D_8004A7C4] -= fs1;
        D_800E4710[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
        func_8000B6BC(1);
        D_800E98E0[*D_8004A7C4] = 1;
    }
    D_800EAA60[*D_8004A7C4] += fs0;
    D_800E4010[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    func_800FA414(3);
    D_800E98E0[*D_8004A7C4] = 2;
    func_800BBFE0(-1.0f);
    if (D_800D6E50 > 0.0f) {
        func_800A7678(0xD9);
    }
    for (i = 0; i < 30; i++) {
        D_800E4010[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        D_800E4710[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 3;
    for (i = 0; i < 4; i++) {
        temp = D_800EAA60[*D_8004A7C4] - fs0;
        D_800EAA60[*D_8004A7C4] = temp;
        D_800E4010[*D_8004A7C4] = D_8019696C[sp64] * temp;
        temp = D_800EAC20[*D_8004A7C4] + fs1;
        D_800EAC20[*D_8004A7C4] = temp;
        D_800E4710[*D_8004A7C4] = D_8019696C[sp64] * temp;
        func_8000B6BC(1);
    }
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    func_800B33F4();
    D_800E4010[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E4710[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    func_8000B6BC(1);
    D_800E98E0[*D_8004A7C4] = 4;
    func_800AFA14();
}
