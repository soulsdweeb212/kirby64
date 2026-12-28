#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern f32 D_800D7238;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern s32 D_800E1D10[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800EC660[];
extern u8 D_80192CA4[];
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

s32 func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A77E8(s32, s32 *, s32 *);
void func_800A7870(s32 *, s32 *);
s32 func_800A8234(s32, s32, s32);
void func_800A9760(s32);
s32 func_800A9864(s32, s32, s32);
void func_800AA154(s32);
void func_800B1900(u16);
void func_800B4954(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *, s32 *);
void func_80161CE0_ovl5(s32);
s32 func_80161EC0_ovl5(s32, f32, f32);
void func_8015D3C8_ovl5(void);

void func_8015CF9C_ovl5(s32 arg0) {
    s32 sp3C;
    s32 sp38;

    D_800EA520[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_80161CE0_ovl5(arg0);
    D_800D7238 = 40.0f - func_8002D6E0(D_800EC660[*D_8004A7C4]) * 63.6396f;
    func_80161EC0_ovl5(D_800E1D10[*D_8004A7C4], D_800D7238, func_8002D6E0(D_800EC660[*D_8004A7C4]) * -65.0f);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_8015D3C8_ovl5;
    D_800E0490[*D_8004A7C4] = D_80192CA4;
    arg0 = *D_8004A7C4 - 4;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[arg0], &D_801982F8[arg0], D_8004A7C4);
    D_800EA520[*D_8004A7C4] = func_800A8234(1, 1, 0x2A);
    D_800D7238 = D_800E9720[D_800E0D50[*D_8004A7C4]] * 1.5f;
    if (D_800D7238 < 8.0f) {
        D_800D7238 = 8.0f;
    } else if (D_800D7238 > 18.0f) {
        D_800D7238 = 18.0f;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (func_80035810(D_800EC660[*D_8004A7C4]) * D_800D7238);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 18.0f;
    D_800E3210[*D_8004A7C4] = func_8002D6E0(D_800EC660[*D_8004A7C4]) * D_800D7238;
    D_800E3750[*D_8004A7C4] = -0.55f;
    D_800E3C90[*D_8004A7C4] = 24.0f;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x20030, 0x21, 0x10);
    while (D_800E98E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E0D50[*D_8004A7C4] = -1;
    func_800A9760(0x20047);
    func_800A77E8(0xB7, &sp38, &sp3C);
    func_800AA154(0x202A0);
    func_800A7870(&sp38, &sp3C);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
