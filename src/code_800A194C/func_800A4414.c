#include "common.h"

extern s32 D_8004A7C4;
void func_800A447C(u32 arg0, u32 arg1, void (**arg2)(s32, u32));

extern f32 D_800D5C30;
f32 func_800A44BC(f32 *arg0, f32 *arg1);

extern vu32 *D_800BE5C4;
extern vu32 *D_800BE5C8;
extern vu32 *D_800BE5CC;
void func_800A4414(u8 arg0) {
    while (*D_800BE5CC & 3) {}
    while (!(*D_800BE5C4 & 4)) {}
    *D_800BE5C8 = arg0;
}

