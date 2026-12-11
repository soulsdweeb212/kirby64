#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern f32 *D_800E1B50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern u8 D_800E7880[];
extern f32 D_800EB320[];

void func_801DC930_ovl11(void) {
    f32 *v;
    f32 x;
    f32 z;

    v = D_800E1B50[*D_8004A7C4];
    x = 0.0f - v[0];
    z = 0.0f - v[2];
    D_800E2090[*D_8004A7C4] = x;
    D_800E2410[*D_8004A7C4] = z;
    D_800E2250[*D_8004A7C4] = 0;
    D_800EB320[*D_8004A7C4] = 1.0f;
    if (D_800E7880[*D_8004A7C4] == 1) {
        D_800D7098[4] = 0;
        D_800D7098[3] = 0;
    }
}
