#include "common.h"

extern s32 D_8004A7C4;
void func_800A447C(u32 arg0, u32 arg1, void (**arg2)(s32, u32)) {
    if (arg0 < arg1) {
        arg2[arg0](D_8004A7C4, arg0);
    }
}

extern f32 D_800D5C30;
f32 func_800A44BC(f32 *arg0, f32 *arg1) {
    f32 d = arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2];
    f32 a;
    if (d < 0.0f) a = -d; else a = d;
    if (D_800D5C30 < a) return d;
    return 0.0f;
}

extern vu32 *D_800BE5C4;
extern vu32 *D_800BE5C8;
extern vu32 *D_800BE5CC;
void func_800A4414(u8 arg0) {
    while (*D_800BE5CC & 3) {}
    while (!(*D_800BE5C4 & 4)) {}
    *D_800BE5C8 = arg0;
}

void func_800A4270(volatile s32 a, volatile s32 b, volatile s32 c, volatile s32 d) {
}
