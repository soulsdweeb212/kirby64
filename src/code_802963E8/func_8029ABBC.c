#include "common.h"

extern u32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E9E20[];
void D_8021E2D0(s32, s32);

void func_8029ABBC(s32 arg0) {
    f32 dx, dy, dz;
    if (D_800E9E20[*D_8004A7C4] == 0) {
        dx = D_800E2950[0] - D_800E2950[*D_8004A7C4];
        dy = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
        dz = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
        if (dx * dx + (dy * dy + dz * dz) < 102400.0f) {
            D_8021E2D0(9, 1);
            D_8021E2D0(9, 2);
            D_800E9E20[*D_8004A7C4] = 1;
        }
    }
}
