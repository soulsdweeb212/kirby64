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
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 D_8012E7C0[];
extern s16 D_80198838;

void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AA78C(s32, s32, f32);
s32 func_800AA934(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_8011E234(void);
void func_801230E8(s32, s32, s32);

void func_80171E00_ovl5(void *arg0) {
    if (*(s32 *)(D_8012E7C0 + 0x30) == 0) {
        *(s32 *)(D_8012E7C0 + 0x1C) = 0xF0;
        D_80198838 = 3;
        func_8011CF58();
        D_800DDFD0[*D_8004A7C4] = 0xD;
        *(s32 *)(D_8012E7C0 + 0x3C) = 0;
        *(s32 *)(D_8012E7C0 + 0x4C) = 0;
        D_800E9AA0[*D_8004A7C4] = 0;
        D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4];
        *(f32 *)(*(u8 **)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10) + 0x34) = 0;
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
    case 0:
    case 1:
        D_800E3210[*D_8004A7C4] = 0;
        D_800E3C90[*D_8004A7C4] = 0;
        if (D_8012E7C0[7]) {}
        func_800AA78C(0x200DB, 0x20007, 6.0f);
        if (D_800E98E0[*D_8004A7C4] == 0) {
            D_800E9AA0[*D_8004A7C4] = 1;
            D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4];
        }
        func_801230E8(0x200DB, 0x200DC, 0);
        break;
    case 2:
        D_8012E7C0[7] = 0;
        D_800E8920[*D_8004A7C4] = 0;
        if (func_800AA934(0x200D7) != 0) {
            func_800AA78C(0x200DB, 0x20007, 3.0f);
        }
        func_800AA78C(0x200D5, 0x20007, 3.0f);
        func_801230E8(0x200D5, 0x200D6, 0);
        break;
    case 3:
        D_8012E7C0[7] = 0;
        if (func_800AA934(0x200D5) != 0) {
            func_800AA78C(0x200DB, 0x20007, 3.0f);
        }
        func_800AA78C(0x200D7, 0x20007, 3.0f);
        func_801230E8(0x200D7, 0x200D8, 0);
        break;
    case 4:
        D_8012E7C0[7] = 0;
        func_800AA78C(0x200D9, 0x20007, 3.0f);
        func_801230E8(0x200D9, 0x200DA, 0);
        func_8011DC04(0x100);
        *(s32 *)(D_8012E7C0 + 0x4C) = func_800A8100(5, 1, 0x29, D_800DFBD0[*D_8004A7C4][1]);
        break;
    case 5:
        func_8011E234();
        func_800AA78C(0x2009B, 0x20007, 3.0f);
        D_800E98E0[*D_8004A7C4] = 6;
        break;
    }
    func_800AFA14();
}
