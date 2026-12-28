#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern s32 D_800E9720[];

void func_802027B8_ovl8(s32 arg0) {
    s32 dir;

    if (D_800E9720[*D_8004A7C4] == 0) {
        dir = (D_800E2790[0] + 20.0f < D_800E2790[*D_8004A7C4]) ? -1 : 1;
        D_800E3210[*D_8004A7C4] = dir;
        D_800E9720[*D_8004A7C4] = 6;
    } else {
        D_800E9720[*D_8004A7C4]--;
    }
}
