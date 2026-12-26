#include "common.h"

void func_800A7678(s32);
void func_801ACCA0(s32, s32, f32, f32);

void func_801FF4E8_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_801ACCA0(0x13, 0, 20.0f, 0.0f);
        func_800A7678(0xA9);
    }
}
