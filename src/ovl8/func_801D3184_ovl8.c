#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_8021BB08[];

void func_801D3184_ovl8(s32 arg0) {
    if (D_800E2790[*D_8004A7C4] != D_800E2CD0[*D_8004A7C4]) {
        D_800DDC50[*D_8004A7C4] = 3;
        if (D_800E2CD0[*D_8004A7C4] < D_800E2790[*D_8004A7C4]) {
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        }
    } else {
        D_800DDC50[*D_8004A7C4] = D_8021BB08[D_800E7880[*D_8004A7C4]];
    }
}
