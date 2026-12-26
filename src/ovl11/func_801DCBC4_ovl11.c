#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];

void func_801DCBC4_ovl11(void) {
    if (D_800E9720[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4]--;
        return;
    }
    D_800E6690[*D_8004A7C4] = -D_800E6690[*D_8004A7C4];
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E9720[*D_8004A7C4] = 0xB4;
}
