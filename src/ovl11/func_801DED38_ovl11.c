#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

extern f32 D_801E2D98;

void func_801DED38_ovl11(void) {
    s32 *idx = D_8004A7C4;

    D_800EB320[*idx] += D_801E2D98;
    if (D_800EB320[*idx] > 0.75f) {
        D_800EB320[*idx] = 0.75f;
    }
}
