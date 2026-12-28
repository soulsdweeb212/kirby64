#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;
typedef struct {
    f32 x, y;
} S_80196764;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
} S_DFBD0_4;
typedef struct {
    s32 unk0;
    S_DFBD0_4 *unk4;
} S_800DFBD0;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern S_800DFBD0 *D_800DFBD0[];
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
extern s32 D_800E9720[];
extern u32 D_800EC2E0[];
extern void *D_801967A4[];
extern S_80196764 D_80196764[];
extern f32 D_80197098;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_800B4954(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
void func_80161CE0_ovl5(s32);
void func_80161EC0_ovl5(s32, f32, f32);
void func_8015E754_ovl5(void);

void func_8015E43C_ovl5(s32 arg0) {
    f32 c;
    f32 s;
    u32 sp24;

    sp24 = D_800EC2E0[*D_8004A7C4];
    func_80161CE0_ovl5(arg0);
    func_80161EC0_ovl5(0, 0.0f, 20.0f);
    D_800E0650[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = func_8015E754_ovl5;
    D_800E9720[*D_8004A7C4] = 10;
    if (sp24 >= 5) {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    }
    D_800E0490[*D_8004A7C4] = D_801967A4[sp24];
    arg0 = *D_8004A7C4 - 4;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[arg0], &D_801982F8[arg0]);
    D_800E4550[*D_8004A7C4] = D_80197098;
    D_800E4710[*D_8004A7C4] = D_80197098;
    D_800E48D0[*D_8004A7C4] = D_80197098;
    func_800A9864(0x2003C, 0x21, 0x10);
    c = func_8002D6E0(D_80196764[sp24].x) * 18.0f;
    s = func_80035810(D_80196764[sp24].x) * 18.0f;
    D_800E64D0[*D_8004A7C4] = c;
    D_800E6690[*D_8004A7C4] = 0.0f;
    if (c < 0) {
        D_800E6850[*D_8004A7C4] = -c;
    } else {
        D_800E6850[*D_8004A7C4] = c;
    }
    D_800E3210[*D_8004A7C4] = s;
    D_800E3750[*D_8004A7C4] = 0.0f;
    if (s < 0) {
        D_800E3C90[*D_8004A7C4] = -s;
    } else {
        D_800E3C90[*D_8004A7C4] = s;
    }
    D_800DFBD0[*D_8004A7C4]->unk4->unk30 = D_80196764[sp24].y;
    func_800AFA14();
}
