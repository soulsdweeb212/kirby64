#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];

void func_801DFED8_ovl11(void) {
    if (D_800E4550[*D_8004A7C4] > 0.5f) {
        D_800E4550[*D_8004A7C4] -= 0.005f;
        D_800E4710[*D_8004A7C4] -= 0.005f;
        D_800E48D0[*D_8004A7C4] -= 0.005f;
    } else {
        D_800E48D0[*D_8004A7C4] = 0.5f;
        D_800E4550[*D_8004A7C4] = D_800E4710[*D_8004A7C4] = D_800E48D0[*D_8004A7C4];
    }
}
