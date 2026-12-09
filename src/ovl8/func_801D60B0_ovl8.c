#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
void func_8019F3B0(void);

void func_801D60B0_ovl8(s32 arg0) {
    s32 *temp_v0;
    s32 temp_v1;

    temp_v0 = &D_800E98E0[*D_8004A7C4];
    temp_v1 = *temp_v0;
    if (temp_v1 > 0) {
        *temp_v0 = temp_v1 - 1;
    }
    func_8019F3B0();
}
