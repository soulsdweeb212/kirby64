#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];

extern f32 D_801E2DD0;

void func_801E1528_ovl11(void) {
    D_800EB320[*D_8004A7C4] += D_801E2DD0;
    if (D_800EB320[*D_8004A7C4] > 1.0f) {
        D_800EB320[*D_8004A7C4] = 1.0f;
    }
}
