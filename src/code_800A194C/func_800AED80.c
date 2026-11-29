#include "common.h"

extern f32 D_800E09D0[];
extern s32 D_800DE350[];
void func_8000BEF4(s32, f32);

void func_800AED80(f32 a0, s32 a1) {
    f32 *p = &D_800E09D0[a1];
    if (a0 != *p) {
        s32 x = D_800DE350[a1];
        *p = a0;
        func_8000BEF4(x, a0);
    }
}
