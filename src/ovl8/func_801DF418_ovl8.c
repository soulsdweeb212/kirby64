#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EAC20[];
void func_800B33F4(void);

void func_801DF418_ovl8(s32 arg0) {
    func_800B33F4();
    D_800EAC20[*D_8004A7C4] = 0.0f;
}
