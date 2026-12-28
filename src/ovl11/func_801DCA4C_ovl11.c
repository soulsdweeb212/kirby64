#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

extern f32 D_801E2D68;
extern f32 D_801E2D6C;

void func_801DCA4C_ovl11(void) {
    s32 *idx = D_8004A7C4;
    f32 max = D_801E2D68;

    D_800EB320[*idx] += D_801E2D6C;
    if (max < D_800EB320[*idx]) {
        D_800EB320[*idx] = max;
    }
}
