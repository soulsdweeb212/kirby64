#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

extern f32 D_801E2D60;

void func_801DC8CC_ovl11(void) {
    s32 *idx = D_8004A7C4;

    D_800EB320[*idx] += D_801E2D60;
    if (D_800EB320[*idx] > 1.0f) {
        D_800EB320[*idx] = 1.0f;
    }
}
