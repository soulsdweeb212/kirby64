#include "common.h"

void func_800A7678(s32);
void func_800FB914(s32);

s32 func_801AE940(s32, s32, s32);   /* extern */

void func_801FD788_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_800A7678(0x95);
        func_800FB914(1);
        func_801AE940(2, 0x42700000, 0xC1E00000);
    }
}
