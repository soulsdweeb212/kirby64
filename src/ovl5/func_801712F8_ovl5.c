#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
/* D_8012E7C0 + 0x30 is D_8012E7F0 and + 0x4C is D_8012E80C in the asm: the same bytes after linking,
   and the register allocation (a1/a2) only matches when both go through D_8012E7C0. */
extern u8 D_8012E7C0[];
extern s32 D_8012E7DC;
extern s16 D_80198838;

void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AA78C(s32, s32, f32);
s32 func_800AA934(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_801230E8(s32, s32, s32);

void func_801712F8_ovl5(s32 arg0) {
    if (*(s32 *)(D_8012E7C0 + 0x30) == 0) {
        D_8012E7DC = 0xF0;
        D_80198838 = 3;
        func_8011CF58();
        D_800DDFD0[*D_8004A7C4] = 0xC;
        *(s32 *)(D_8012E7C0 + 0x4C) = 0;
        D_800E9AA0[*D_8004A7C4] = 1;
        D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4];
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        if (*(u8 *)(D_8012E7C0 + 6) != 0x1E) {
            func_800A7678(0x103);
        }
        D_800E9720[*D_8004A7C4] = 0;
        *(s32 *)(D_8012E7C0 + 0x30) = *(s32 *)(D_8012E7C0 + 0x30) + 1;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1:
        D_800E3210[*D_8004A7C4] = 0;
        D_800E3C90[*D_8004A7C4] = 0;
        func_800AA78C(0x200B1, 0x20007, 6.0f);
        func_801230E8(0x200B1, 0x200B2, 0);
        break;
    case 2:
        D_800E8920[*D_8004A7C4] = 0;
        if (func_800AA934(0x200AD) != 0) {
            func_800AA78C(0x200B1, 0x20007, 3.0f);
        }
        func_800AA78C(0x200AB, 0x20007, 3.0f);
        func_801230E8(0x200AB, 0x200AC, 0);
        break;
    case 3:
        if (func_800AA934(0x200AB) != 0) {
            func_800AA78C(0x200B1, 0x20007, 3.0f);
        }
        func_800AA78C(0x200AD, 0x20007, 3.0f);
        func_801230E8(0x200AD, 0x200AE, 0);
        break;
    case 4:
        func_800AA78C(0x200AF, 0x20007, 3.0f);
        func_801230E8(0x200AF, 0x200B0, 0);
        func_8011DC04(0x100);
        *(s32 *)(D_8012E7C0 + 0x4C) = func_800A8100(5, 1, 0x2B, D_800DFBD0[*D_8004A7C4][2]);
        break;
    case 5:
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1.5f;
            D_800E6850[*D_8004A7C4] = 1.5f;
            D_800E3210[*D_8004A7C4] = 6.0f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 6.0f;
        } else {
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
            D_800E6850[*D_8004A7C4] = 3.0f;
            D_800E3210[*D_8004A7C4] = 12.0f;
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 17.0f;
        }
        func_800A7678(0xEA);
        func_801230E8(0x200B3, 0x200B4, 1);
        D_800E98E0[*D_8004A7C4] = 6;
        break;
    }
    func_800AFA14();
}
