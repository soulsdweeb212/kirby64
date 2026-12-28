#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern f32 D_800D7238;
extern f32 D_800D723C;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0650[];
extern s32 D_800E0D50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern s32 D_800EB4E0[];
extern s32 D_800EB6A0[];
extern s32 D_800EC2E0[];
extern s32 D_80192E9C;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

s32 func_800A8234(s32, s32, s32);
s32 func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B4954(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
void func_80161CE0_ovl5(s32);
s32 func_80161EC0_ovl5(s32, f32, f32);
void func_8015DBE4_ovl5(void);

void func_8015D7A0_ovl5(s32 arg0) {
    D_800EA520[*D_8004A7C4] = 0;
    D_800E0650[*D_8004A7C4] = 1;
    func_80161CE0_ovl5(arg0);
    if (D_800EC2E0[*D_8004A7C4] == 1) {
        D_800D7238 = 30.0f;
        D_800D723C = 20.0f;
    } else {
        D_800D7238 = D_800D723C = 0.0f;
    }
    func_80161EC0_ovl5(0, D_800D7238, D_800D723C);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_8015DBE4_ovl5;
    D_800E0490[*D_8004A7C4] = &D_80192E9C;
    arg0 = *D_8004A7C4 - 4;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[arg0], &D_801982F8[arg0]);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E8AE0[*D_8004A7C4] = D_800E8AE0[D_800E0D50[*D_8004A7C4]];
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x20032, 0x21, 0x10);
    D_800E9720[*D_8004A7C4] = 0x46;
    D_800EA8A0[*D_8004A7C4] = 1.0f;
    D_800EA6E0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    func_800AA018(0x20280);
    if (D_800EC2E0[*D_8004A7C4] == 1) {
        D_800E4010[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (!(D_800E8AE0[*D_8004A7C4] & 4) ? 10.0f : 5.0f);
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 10.0f;
    } else {
        D_800E4010[*D_8004A7C4] = 1.5707964f;
        if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
            D_800E3210[*D_8004A7C4] = -17.0f;
        } else {
            D_800E3210[*D_8004A7C4] = -8.5f;
        }
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 17.0f;
    }
    D_800EA520[*D_8004A7C4] = func_800A8234(2, 1, 0x49);
    D_800EB4E0[*D_8004A7C4] = func_800A8234(1, 1, 0x4E);
    D_800EB6A0[*D_8004A7C4] = 0;
    func_800AFA14();
}
