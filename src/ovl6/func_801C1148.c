#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];
extern f32 D_801CE670;
extern f32 D_801CE674;
extern f32 D_801CE678;
extern f32 D_801CE67C;
extern f32 D_801CE680;

void func_801C1148(s32 arg0) {
    f32 f;
    f32 absf;

    if (D_800E8AE0[*D_8004A7C4] & 1) {
        f = D_800E64D0[*D_8004A7C4];
        absf = (f < 0.0f) ? -f : f;
        if (absf > 0.5f) {
            D_800E64D0[*D_8004A7C4] = f * D_801CE670;
        } else {
            D_800E6690[*D_8004A7C4] = 0;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_801CE674;
        }
        D_800E3750[*D_8004A7C4] = D_801CE678;
        D_800E3C90[*D_8004A7C4] = D_801CE67C;
    } else {
        D_800E3750[*D_8004A7C4] = D_801CE680;
        D_800E3C90[*D_8004A7C4] = 12.0f;
    }
}
