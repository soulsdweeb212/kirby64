#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

extern f32 D_801E2D64;

void func_801DC9E8_ovl11(void) {
    D_800EB320[*D_8004A7C4] -= D_801E2D64;
    if (D_800EB320[*D_8004A7C4] < D_801E2D64) {
        D_800EB320[*D_8004A7C4] = 0.0f;
    }
}
