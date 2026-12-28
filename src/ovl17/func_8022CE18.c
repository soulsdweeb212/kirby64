#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern f32 D_800D6B10;
extern s32 D_800D6B54;
extern s32 D_800D6B58;
extern f32 D_800D6E50;
extern s32 D_800DEA50[];
extern void *D_800DF150[];
extern s32 D_800DFA10[];
extern s32 *D_800DFBD0[];
extern s32 D_800DFD90[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E7B20[];
extern s32 D_800E8060[];
extern u8 D_8012E7C0[];
extern s32 D_8012E7F0;
extern void *D_8012E91C;
void func_80020C88(void);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
void func_800A7EB4(void);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800AFA54(s32 arg0);
void func_800B1870(s32 arg0);
void func_800B1F68(s32, void *);
void func_800BB468(s32, s32);
void func_800BB498(void);
void func_8011DA34(void);
void func_801230E8(s32, s32, s32);
void func_8022D13C(s32 arg0);

void func_800B20E0(s32 *, s32);
void func_80176398_ovl5(void);

void func_8022CE18(s32 arg0) {

    D_8012E7F0 = 1;
    D_800DF150[*D_8004A7C4] = func_8022D13C;
    func_800B1F68(D_800DEA50[*D_8004A7C4], func_800B1870);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_8012E91C = NULL;
    func_800AFA54(D_800DFA10[*D_8004A7C4]);
    func_800B20E0(D_8004A7C4, D_800DFD90[*D_8004A7C4]);
    (*(s8 *)((u8 *)((*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x5C))) + 0x54)) = 2;
    (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
    D_800E8060[*D_8004A7C4] = -1;
    if (((*(s32 *)((u8 *)(D_8012E7C0) + 0xE8)) != 0) && ((*(s32 *)((u8 *)(D_8012E7C0) + 0xE4)) != 0)) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E4010[*D_8004A7C4] = 0;
    func_80020C88();
    func_800A7EB4();
    if ((D_800D6E50 == 0.0f) && (D_800E7B20[*D_8004A7C4] != 0.0f)) {
        func_800A7678(0xDC);
    } else {
        func_800A7678(0x46);
    }
    func_8011DA34();
    func_800A75B0(0, 5);
    func_80176398_ovl5();
    func_800BB498();
    func_800BB468(2, 0);
    D_800D6B58 = 0xA0;
    D_800D6B54 = 1;
    D_800BE4F8 = 6;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_801230E8(0x20378, 0x20379, 1);
    } else {
        func_801230E8(0x20376, 0x20377, 1);
    }
    func_800AFA14();
}
