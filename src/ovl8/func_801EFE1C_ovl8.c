#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 D_801CBC74;
extern f32 D_8021D8A8;

void func_801EFE1C_ovl8(s32 arg0) {
    s32 sp1C;
    f32 var_fv0;

    sp1C = D_800E7880[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBC74;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * ((sp1C == 0xB) ? 14.0f : D_8021D8A8);
    func_800AFA14();
}
