#include "common.h"

void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];

void func_801DE7BC_ovl10(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    if (D_800E9FE0[*D_8004A7C4] == 1) {
        func_800AECC0(D_800D6B10 + D_800D6B10);
        func_800AED20(D_800D6B10 + D_800D6B10);
        func_800AA018(0x1040D);
        func_800AA864(0x1040C, 1);
    }
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
