#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_800A9EA4(s32);

void func_801E333C_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] -= !(D_800E98E0[*D_8004A7C4] & 1) ? 1 : 2;
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    func_800A9EA4((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x101B6 : 0x101B4);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
}
