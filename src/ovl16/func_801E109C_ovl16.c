#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D716C;
extern s32 D_800DE510[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern u8 D_801E1170[];
f32 sqrtf(f32);
void func_800B1EC8(s32, void *);

void func_801E109C_ovl16(s32 a0) {
    D_800E98E0[*D_8004A7C4]++;
    if (D_800D716C - 120.0f < sqrtf(D_800E25D0[*D_8004A7C4] * D_800E25D0[*D_8004A7C4] +
                                             D_800E2790[*D_8004A7C4] * D_800E2790[*D_8004A7C4] +
                                             D_800E2950[*D_8004A7C4] * D_800E2950[*D_8004A7C4])) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801E1170);
    }
}
