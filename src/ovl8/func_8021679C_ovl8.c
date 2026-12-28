#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 sqrtf(f32);

#define SQ(a) ((a) * (a))

s32 func_8021679C_ovl8(f32 arg0) {
    if (sqrtf(SQ(D_800E25D0[*D_8004A7C4] - D_800E25D0[0]) +
              SQ(D_800E2790[*D_8004A7C4] - D_800E2790[0]) +
              SQ(D_800E2950[*D_8004A7C4] - D_800E2950[0])) <= arg0) {
        return 1;
    }
    return 0;
}
