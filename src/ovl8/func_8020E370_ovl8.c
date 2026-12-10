#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern u8 D_800E7880[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);

extern s32 func_8020E0F4_ovl8;

void func_8020E370_ovl8(s32 arg0) {
    f32 var_fv1;
    s32 temp_v1;

    if (func_8019A9AC(-1.0f, 400.0f) == 3) {
        if (*D_800E64D0 < 0.0f) {
            var_fv1 = -*D_800E64D0;
        } else {
            var_fv1 = *D_800E64D0;
        }
        if ((var_fv1 > 5.0f) || (temp_v1 = *D_8004A7C4, (D_800E7880[temp_v1] == 1))) {
            D_800DDC50[*D_8004A7C4] = 3;
        } else {
            D_800DDC50[temp_v1] = 2;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020E0F4_ovl8);
        return;
    }
    if (func_8019A9AC(-1.0f, 640.0f) != 3) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020E0F4_ovl8);
    }
}
