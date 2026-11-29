#include "common.h"

extern s32 D_800D6E54, D_800D6E90, D_8012E850;
s32 func_80018AAC(s32);
s32 func_800F88A0(s32);

void func_800BC298(s32 a0) {
    if ((func_80018AAC(a0) & 3) == 2 && func_800F88A0(a0) == 0) {
        D_8012E850 = D_800D6E54 = D_800D6E90 = 0;
        return;
    }
    if (a0 < 0) {
        a0 = 0;
    }
    if (a0 >= 0x24) {
        a0 = 0x23;
    }
    D_800D6E90 = D_800D6E54 = a0;
}
