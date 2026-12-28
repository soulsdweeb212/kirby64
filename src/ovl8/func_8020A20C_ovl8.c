#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AFA14();
extern s32 D_801CC724;
extern f32 D_8021DB70;

void func_8020A20C_ovl8(s32 arg0) {
    u8 *temp_a0;
    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(temp_a0 + 0x98) = &D_801CC724;
    D_800E3750[*D_8004A7C4] = D_8021DB70;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14(temp_a0);
}
