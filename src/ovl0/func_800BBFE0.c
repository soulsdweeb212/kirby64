#include "common.h"

extern s32 func_80018AAC(void);
extern void func_800A6B64(void);
extern f32 D_800D6E50;
extern s32 D_800D6E8C;
extern f32 D_800E7B20;

s32 func_800BBFE0(f32 arg0) {
    if (((func_80018AAC() & 3) == 3) && (func_800A6B64 == NULL)) {
        if (arg0 < 0) {
            arg0 *= 2;
        } else {
            arg0 = 0;
        }
    }
    if ((f32)D_800D6E8C == 0.0f) {
        return 0;
    }
    D_800D6E50 += arg0;
    if (D_800D6E50 <= 0.0f) {
        D_800D6E50 = 0.0f;
    }
    if (D_800D6E50 > 6.0f) {
        D_800D6E50 = 6.0f;
    }
    D_800D6E8C = D_800D6E50;
    D_800E7B20 = D_800D6E50;
    return D_800D6E8C;
}
