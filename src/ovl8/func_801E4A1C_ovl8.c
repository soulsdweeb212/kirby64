#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern s32 D_800E8AE0[];

void func_801E4A1C_ovl8(s32 arg0) {
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3210[*D_8004A7C4] = 2.5f;
    } else {
        D_800E3210[*D_8004A7C4] = 5.0f;
    }
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        if (D_800E64D0[*D_8004A7C4] > 0.0f) {
            D_800E64D0[*D_8004A7C4] = 1.5f;
        } else {
            D_800E64D0[*D_8004A7C4] = -1.5f;
        }
    } else if (D_800E64D0[*D_8004A7C4] > 0.0f) {
        D_800E64D0[*D_8004A7C4] = 3.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = -3.0f;
    }
    D_800DDC50[*D_8004A7C4] = 3;
}
