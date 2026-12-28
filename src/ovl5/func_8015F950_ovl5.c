#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;
typedef struct {
    f32 x;
    f32 y;
} V2;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} S_80198830;
typedef struct {
    s32 a;
    s32 b;
} S8;

extern s32 *D_8004A7C4;
extern f32 D_800D7238;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0650[];
extern s32 D_800E0D50[];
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
extern s32 D_800E83E0[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E9AA0[];
extern void *D_800EA360[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern s32 D_80192E80;
extern V2 D_801967CC[];
extern f32 D_801970B4;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];
extern S8 D_80198538;
extern s32 D_8019853C;
extern S_80198830 D_80198830;

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A77E8(void *arg0, void *arg1, void *arg2);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B4954(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
void func_80161CE0_ovl5(void);
void func_80161EC0_ovl5(s32, f32, f32);
void func_8015FD58_ovl5(void);

void func_8015F950_ovl5(void) {
    S8 sp30;
    f32 f;

    func_80161CE0_ovl5();
    func_80161EC0_ovl5(0, D_801967CC[D_800EC2E0[*D_8004A7C4]].x, D_801967CC[D_800EC2E0[*D_8004A7C4]].y);
    D_800E0650[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_8015FD58_ovl5;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E0490[*D_8004A7C4] = &D_80192E80;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[*D_8004A7C4 - 4U], &D_801982F8[*D_8004A7C4 - 4U]);
    f = D_801970B4;
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2003D, 0x21, 0x10);
    D_800E9720[*D_8004A7C4] = 0x1E;
    D_800E9560[*D_8004A7C4] = 0;
    if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
        D_800D7238 = 15.0f;
    } else {
        D_800D7238 = 7.5f;
    }
    D_800E64D0[*D_8004A7C4] = func_80035810(D_800EC660[*D_8004A7C4]) * D_800D7238;
    D_800E6690[*D_8004A7C4] = 0;
    D_800E6850[*D_8004A7C4] = (D_800D7238 < 0.0f) ? -D_800D7238 : D_800D7238;
    D_800E3210[*D_8004A7C4] = func_8002D6E0(D_800EC660[*D_8004A7C4]) * D_800D7238;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3C90[*D_8004A7C4] = (D_800D7238 < 0.0f) ? -D_800D7238 : D_800D7238;
    D_800E9AA0[*D_8004A7C4] = (D_800EC2E0[*D_8004A7C4] == 0) ? 2 : 0;
    if (D_80198830.unkC++ == 0) {
        func_800A77E8((void *)0x1E, &D_80198538, &D_8019853C);
    }
    D_800EA360[*D_8004A7C4] = &sp30;
    sp30 = D_80198538;
    func_800AA018(0x20285);
    func_800AFA14();
}
