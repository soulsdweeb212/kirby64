#include "common.h"

void func_800A7678(s32);

extern s32 D_801D0A98;

void func_801B4664(s32 arg0, s32 arg1, f32 arg2) {
    if ((D_801D0A98 == 0) && ((s32) arg2 != 0)) {
        func_800A7678(0x93);
    }
    D_801D0A98 = (s32) arg2;
}
