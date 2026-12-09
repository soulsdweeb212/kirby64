#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_801E2D00;

void func_801E1D7C_ovl11(s32 arg0) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801E2D00);
}
