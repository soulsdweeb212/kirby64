#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
void func_800A7678(s32);
s32 func_801ACCA0(s32, s32, s32, s32);

void func_8020C0FC_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_801ACCA0(4, 0, 0x41A00000, 0x41200000);
        func_800A7678(0xBB);
        D_800E98E0[*D_8004A7C4] = 0x1C;
    }
}
