#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800EB320[];
void func_800B1EC8(s32, void *);
void func_801E1D7C_ovl11(s32 arg0);

void func_801E22F8_ovl11(void) {
    D_800EB320[*D_8004A7C4] -= 0.025f;
    if (D_800EB320[*D_8004A7C4] < 0.025f) {
        D_800EB320[*D_8004A7C4] = 0.0f;
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E1D7C_ovl11);
    }
}
