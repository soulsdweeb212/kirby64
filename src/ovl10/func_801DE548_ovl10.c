#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E8920[], D_800E9C60[], D_800E9E20[], D_800E9FE0[];
extern f32 D_800E3210[], D_800E3750[], D_800E64D0[], D_800E6A10[];
extern f32 D_801E0C30, D_801E0C34;
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800AA864(s32, s32);
extern void func_800AFA14(void);

void func_801DE548_ovl10(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E9FE0[*D_8004A7C4] == 4) {
        func_800AA018(0x10409);
        func_800AA864(0x10408, 1);
    }
    if (D_800E9FE0[*D_8004A7C4] == 1) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801E0C30;
        D_800E3210[*D_8004A7C4] = 12.0f;
        D_800E3750[*D_8004A7C4] = -1.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801E0C34;
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E3750[*D_8004A7C4] = -1.0f;
    }
    func_800A7678(0x1EC);
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800AA018(0x1040B);
    func_800AA018(0x1040A);
    func_800AFA14();
}
