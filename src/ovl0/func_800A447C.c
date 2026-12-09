#include "common.h"

extern s32 D_8004A7C4;
void func_800A447C(u32 arg0, u32 arg1, void (**arg2)(s32)) {
    if (arg0 < arg1) {
        arg2[arg0](D_8004A7C4);
    }
}

extern f32 D_800D5C30;

