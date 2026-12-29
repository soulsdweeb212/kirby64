#include "common.h"

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} S_80196720;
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
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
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
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern void *D_800EA360[];
extern void *D_800EA520[];
extern s32 D_8012E7FC;
extern f32 D_800D7238;
extern f32 D_800D723C;
extern f32 D_800D7240;
extern f32 D_800D7244;
extern s32 D_80192B78;
extern S_80196720 D_80196720[];
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_8000B6BC(s32);
void func_800A77E8(void *arg0, void *arg1, void *arg2);
void *func_800A8234(s32, s32, s32);
void func_800A9760(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF314(void);
void func_800AFA14(void);
void func_800B4954(void);
void func_800B5064(void);
void func_8015B75C_ovl5(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *, s32);
s32 func_80155424_ovl5(s32);
void func_80161CE0_ovl5(s32);
s32 func_80161EC0_ovl5(s32, f32, f32);

void func_8015B190_ovl5(s32 arg0) {
    s32 sp2C;
    s32 sp28;

    D_800DEF90[*D_8004A7C4] = func_800B5064;
    D_800DF150[*D_8004A7C4] = func_8015B75C_ovl5;
    D_800E0F10[*D_8004A7C4] = 0xE;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x2002D, 0x21, 0x10);
    func_800AA018(0x2027D);
    D_800EA520[*D_8004A7C4] = func_800A8234(1, 1, 0xC);
    D_800E9AA0[*D_8004A7C4] = 0;
    while (D_8012E7FC == 0) {
        func_8000B6BC(1);
    }
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 1;
    if (D_800E9720[D_800E0D50[*D_8004A7C4]] < 5) {
        D_800E98E0[*D_8004A7C4] = 0;
    } else if (D_800E9720[D_800E0D50[*D_8004A7C4]] < 10) {
        D_800E98E0[*D_8004A7C4] = 1;
    } else {
        D_800E98E0[*D_8004A7C4] = 2;
    }
    func_80161CE0_ovl5(arg0);
    func_80161EC0_ovl5(0, D_80196720[D_800E98E0[*D_8004A7C4]].unk0, D_80196720[D_800E98E0[*D_8004A7C4]].unk4);
    D_800E0490[*D_8004A7C4] = &D_80192B78;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[*D_8004A7C4 - 4U], &D_801982F8[*D_8004A7C4 - 4U], *D_8004A7C4);
    func_800AF314();
    func_800A9760(0x2002D);
    func_80155424_ovl5((s32)&D_80197F60[*D_8004A7C4 - 4]);
    D_800EA360[*D_8004A7C4] = &sp28;
    func_800A77E8((void *)0x1E, &sp28, &sp2C);
    if (D_800E8AE0[*D_8004A7C4] & 4) {
        D_800E9720[*D_8004A7C4] = 0x3C;
        D_800D7244 = -0.4f;
    } else {
        D_800E9720[*D_8004A7C4] = 0x1E;
        D_800D7244 = -0.980665f;
    }
    D_800D7238 = !(D_800E8AE0[*D_8004A7C4] & 4) ? D_80196720[D_800E98E0[*D_8004A7C4]].unk8 : D_80196720[D_800E98E0[*D_8004A7C4]].unk8 * 0.5f;
    D_800D723C = !(D_800E8AE0[*D_8004A7C4] & 4) ? D_80196720[D_800E98E0[*D_8004A7C4]].unkC : D_80196720[D_800E98E0[*D_8004A7C4]].unkC * 0.5f;
    if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
        D_800D7240 = 16.0f;
    } else {
        D_800D7240 = 8.0f;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800D7238;
    D_800E6690[*D_8004A7C4] = 0;
    if (D_800D7238 < 0.0f) {
        D_800E6850[*D_8004A7C4] = -D_800D7238;
    } else {
        D_800E6850[*D_8004A7C4] = D_800D7238;
    }
    D_800E3210[*D_8004A7C4] = D_800D723C;
    D_800E3750[*D_8004A7C4] = D_800D7244;
    if (D_800D7240 < 0.0f) {
        D_800E3C90[*D_8004A7C4] = -D_800D7240;
    } else {
        D_800E3C90[*D_8004A7C4] = D_800D7240;
    }
    func_800AFA14();
}
