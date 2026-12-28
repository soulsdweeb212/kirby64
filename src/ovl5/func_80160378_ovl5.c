#include "common.h"

typedef struct { u8 pad[0x5C]; } S_80197F60;
typedef struct { u8 pad[0x20]; } S_801982F8;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 *D_800DFBD0[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern s32 D_800E1D10[];
extern f32 D_800E4010[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern s32 D_800EB4E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800D7238;
extern s32 D_80192F10;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

s32 func_800A8100(s32, s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *, s32);
void func_80161CE0_ovl5(void);
s32 func_80161EC0_ovl5(s32, f32, f32);
void func_800B4954(void);
void func_801606A0_ovl5(void);

void func_80160378_ovl5(void) {

    func_80161CE0_ovl5();
    func_80161EC0_ovl5(D_800E1D10[*D_8004A7C4], 20.0f, 0.0f);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_801606A0_ovl5;
    D_800E0490[*D_8004A7C4] = &D_80192F10;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[*D_8004A7C4 - 4U], &D_801982F8[*D_8004A7C4 - 4U], *D_8004A7C4);
    D_800E4010[*D_8004A7C4] = 3.1415927f;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x2003E, 0x21, 0x10);
    D_800EA520[*D_8004A7C4] = func_800A8100(1, 1, 0x14, D_800DFBD0[*D_8004A7C4][1]);
    D_800EB4E0[*D_8004A7C4] = func_800A8100(1, 1, 0x14, D_800DFBD0[*D_8004A7C4][2]);
    D_800EA8A0[*D_8004A7C4] = 1.0f;
    D_800EA6E0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 4) {
        D_800E9720[*D_8004A7C4] = 0x14;
    } else {
        D_800E9720[*D_8004A7C4] = 0x1E;
    }
    if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
        D_800D7238 = 12.0f;
    } else {
        D_800D7238 = 6.0f;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800D7238;
    D_800E6850[*D_8004A7C4] = (D_800D7238 < 0.0f) ? -D_800D7238 : D_800D7238;
    func_800AFA14();
}
