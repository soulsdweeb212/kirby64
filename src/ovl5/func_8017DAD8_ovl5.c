#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E1D10[];
extern f32 D_800EA8A0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern u8 D_8012E7C0[];
extern s32 D_8012E7FC;
s32 func_80018A44(s32);
s32 func_801632B8_ovl5(s32);

void func_8017DAD8_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    s32 sp24;
    s32 temp_v0;

    if ((arg1 == 0) && (arg2 != 0.0f)) {
        sp24 = func_801632B8_ovl5(3);
        D_800E1D10[sp24] = arg0;
        do {
            temp_v0 = func_80018A44(5);
        } while (temp_v0 == *(s32 *)(D_8012E7C0 + 0x3C));
        D_8012E7FC = temp_v0;
        D_800EC2E0[sp24] = *(u32 *)(D_8012E7C0 + 0x3C);
        D_800EC660[sp24] = D_800EA8A0[*D_8004A7C4];
        D_800EA8A0[*D_8004A7C4] = -D_800EA8A0[*D_8004A7C4];
    }
}
