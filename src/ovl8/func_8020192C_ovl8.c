#include "common.h"

void func_800A7678(s32);

s32 func_801ACCA0(s32, s32, s32, s32); /* extern */

void func_8020192C_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_800A7678(0x16D);
        func_801ACCA0(0x16, 0, 0x41200000, 0xC2080000);
    }
}
