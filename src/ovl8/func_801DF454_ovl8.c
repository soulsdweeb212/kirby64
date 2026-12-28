#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern f32 D_800E4010[];
extern f32 D_800E64D0[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];

void func_801DF454_ovl8(s32 arg0) {


    if (D_800E64D0[*D_8004A7C4] != 0.0f) {
        D_800EAFA0[*D_8004A7C4] += D_800E64D0[*D_8004A7C4] * D_800EADE0[*D_8004A7C4];
        while (D_800EAFA0[*D_8004A7C4] >= 6.2831855f) {
            D_800EAFA0[*D_8004A7C4] -= 6.2831855f;
        }
        while (D_800EAFA0[*D_8004A7C4] < 0.0f) {
            D_800EAFA0[*D_8004A7C4] += 6.2831855f;
        }
    }
    *(f32 *)(*(u8 **)(D_800DFBD0[*D_8004A7C4] + 4) + 0x38) = D_800EAFA0[*D_8004A7C4];
    D_800E4010[*D_8004A7C4] = D_800EB160[*D_8004A7C4];
}
