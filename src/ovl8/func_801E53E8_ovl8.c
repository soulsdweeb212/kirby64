#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];

void func_801E53E8_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800E98E0[*D_8004A7C4] = 1;
    }
}
