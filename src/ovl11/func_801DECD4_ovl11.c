#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

extern f32 D_801E2D94;

void func_801DECD4_ovl11(void) {
    D_800EB320[*D_8004A7C4] -= D_801E2D94;
    if (D_800EB320[*D_8004A7C4] < D_801E2D94) {
        D_800EB320[*D_8004A7C4] = 0.0f;
    }
}
