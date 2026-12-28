#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern void *D_800EA360[];
extern void *D_800EA520[];
extern void *D_800EB4E0[];
extern s32 D_80192F48;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_8000B6BC(s32);
void func_800A77E8(void *arg0, void *arg1, void *arg2);
void *func_800A8234(s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B4954(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *, s32);
void func_80161CE0_ovl5(void);
s32 func_80161EC0_ovl5(s32, f32, f32);
void func_801614D8_ovl5(void);

void func_80161058_ovl5(void) {
    s32 sp34;
    s32 sp30;

    D_800E0650[*D_8004A7C4] = 1;
    func_80161CE0_ovl5();
    func_80161EC0_ovl5(0, 0.0f, 20.0f);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_801614D8_ovl5;
    D_800E0490[*D_8004A7C4] = &D_80192F48;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[*D_8004A7C4 - 4U], &D_801982F8[*D_8004A7C4 - 4U], *D_8004A7C4);
    func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    D_800E8920[*D_8004A7C4] = D_800E8920[D_800E0D50[*D_8004A7C4]];
    D_800E8AE0[*D_8004A7C4] = D_800E8AE0[D_800E0D50[*D_8004A7C4]];
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x20040, 0x21, 0x10);
    D_800EA360[*D_8004A7C4] = &sp30;
    if (D_800E8920[*D_8004A7C4] != 0) {
        func_800A77E8((void *)0x34, &sp30, &sp34);
        D_800EA520[*D_8004A7C4] = func_800A8234(2, 1, 0x11);
        D_800EB4E0[*D_8004A7C4] = func_800A8234(2, 1, 0x12);
    } else {
        sp30 = 0;
        D_800EB4E0[*D_8004A7C4] = 0;
        D_800EA520[*D_8004A7C4] = D_800EB4E0[*D_8004A7C4];
    }
    func_800AA018(0x20288);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9560[*D_8004A7C4] = 10;
    if (D_800E8AE0[*D_8004A7C4] & 4) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
        D_800E6850[*D_8004A7C4] = 6.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 10.0f;
        D_800E6850[*D_8004A7C4] = 10.0f;
    }
    D_800E9720[*D_8004A7C4] = 0;
    while (D_800E9720[*D_8004A7C4] < 30) {
        if (D_800E6310[*D_8004A7C4] != 0) {
            D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4];
            break;
        }
        func_8000B6BC(1);
        D_800E9720[*D_8004A7C4]++;
    }
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -0.5f;
    func_800AFA14();
}
