#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

void func_801A03B4(void);
void func_801A0D74(void);
f32 sqrtf(f32);

void func_801F2910_ovl8(void) {
    f32 dx;
    f32 dy;
    f32 dz;

    func_801A0D74();
    dx = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    dy = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    dz = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    if (sqrtf(dx * dx + dy * dy + dz * dz) < 80.0f) {
        func_801A03B4();
    }
}
