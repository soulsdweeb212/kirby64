#include "common.h"

extern s32 D_800D7A00[];
extern s32 D_800D79D8[];
void func_800A8578(s32);
s32 *func_800A94F4(s32);
void func_8000FE2C(s32, s32, f32);

void func_800AAF34(s32 a0, s32 a1, f32 a2) {
    s32 *p;
    if (D_800D7A00[(a0 - 10) >> 1] != 0) {
        func_800A8578(D_800D7A00[(a0 - 10) >> 1] | 2);
        D_800D7A00[(a0 - 10) >> 1] = 0;
    }
    p = func_800A94F4(a1);
    D_800D7A00[(a0 - 10) >> 1] = (s32)p;
    func_8000FE2C(D_800D79D8[(a0 - 10) >> 1], *p, a2);
}
