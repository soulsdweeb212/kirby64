#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_8019B424(void);
void func_8020358C_ovl8(void);

void func_802037E0_ovl8(void) {
    f32 temp_fv0;
    f32 var_fv1;

    temp_fv0 = D_800E3210[*D_8004A7C4];
    if (temp_fv0 < 0.0f) {
        var_fv1 = -temp_fv0;
    } else {
        var_fv1 = temp_fv0;
    }
    if (D_800E3C90[*D_8004A7C4] <= var_fv1) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
    func_8019B424();
    func_8020358C_ovl8();
}
