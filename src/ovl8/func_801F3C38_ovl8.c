#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8019B424(s32);
void func_801F399C_ovl8(s32 arg0);

void func_801F3C38_ovl8(s32 arg0) {
    f32 temp_fv0;
    f32 var_fv1;

    if (func_8019A9AC(320.0f, 480.0f) == 3) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F399C_ovl8);
        return;
    }
    func_8019B424(arg0);
    temp_fv0 = D_800E3210[*D_8004A7C4];
    var_fv1 = (temp_fv0 < 0.0f) ? -temp_fv0 : temp_fv0;
    if (D_800E3C90[*D_8004A7C4] <= var_fv1) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
}
