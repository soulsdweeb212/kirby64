#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_801E56C4;
void func_801E373C_ovl16(void);

void func_801E36AC_ovl16(s32 arg0) {
    f32 k = D_801E56C4;
    D_800E25D0[*D_8004A7C4] *= k;
    D_800E2790[*D_8004A7C4] *= k;
    D_800E2950[*D_8004A7C4] *= k;
    func_801E373C_ovl16();
}
