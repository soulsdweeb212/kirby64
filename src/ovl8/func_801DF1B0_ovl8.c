#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
f32 func_800F8824(f32 *arg0, f32 arg1);

f32 func_801DF1B0_ovl8(void) {
    u8 *d = D_800E1B50[*D_8004A7C4];
    f32 *a;
    f32 v = 0.0f;

    if (D_800E8920[*D_8004A7C4] == 1) {
        a = *(f32 **)(d + 0x78);
        if (a != NULL) {
            v = func_800F8824(a, D_800E17D0[*D_8004A7C4]);
        }
    }
    return -v;
}
