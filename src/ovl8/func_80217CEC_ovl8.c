#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];

void func_800AF314(void);
void func_800AFA14(void);
extern s32 D_801CCEBC;

void func_80217CEC_ovl8(s32 arg0) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 5;
    *(s32 *)(temp_v0 + 0x48) = 0;
    *(s32 **)(temp_v0 + 0x98) = &D_801CCEBC;
    *(f32 *)((u8 *)(*(void **)((u8 *)(*(void **)((u8 *)D_800DE350[*D_8004A7C4] + 0x3C)) + 0x10)) + 0x38) = 3.1415927f;
    D_800E3750[*D_8004A7C4] = -0.65f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AF314();
    func_800AFA14();
}
