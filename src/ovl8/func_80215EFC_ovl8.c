#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

void func_800AA018(s32);
void func_800AFA14();
extern s32 D_801CCC7C;

void func_80215EFC_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(temp_a1) + 0x98)) = &D_801CCC7C;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AA018(0x10002);
    func_800AFA14();
}
