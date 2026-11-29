#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800E9FE0[];
void func_800B2288(s32, f32);

void func_80257524(void) {
    s32 a = *D_800E9FE0[*D_8004A7C4];
    if (a != 0) {
        func_800B2288(a, 0.0f);
    }
}
