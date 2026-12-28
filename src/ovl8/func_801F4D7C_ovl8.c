#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
extern s32 D_801CBD28;

void func_800AA018(s32);
void func_800AFA14(void);
void func_800B3520(u8 *, s32);

void func_801F4D7C_ovl8(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 1;
    *(s32 **)(temp_a0 + 0x98) = &D_801CBD28;
    func_800B3520(temp_a0, 1);
    func_800AA018(0x10054);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] + D_800E6A10[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 2.0f;
    func_800AFA14();
}
