#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_8019B424(void);
void func_80202CB4_ovl8(void);

void func_80202E30_ovl8(void) {
    f32 temp_fv0;

    temp_fv0 = D_800E3210[*D_8004A7C4];
    if (D_800E3C90[*D_8004A7C4] <= ((temp_fv0 < 0.0f) ? -temp_fv0 : temp_fv0)) {
        D_800E3750[*D_8004A7C4] = -D_800E3750[*D_8004A7C4];
    }
    func_8019B424();
    func_80202CB4_ovl8();
}
