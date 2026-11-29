#include "common.h"

extern s32 D_800DD8D0[];
void func_8000B7C0(s32, s32);
void func_8000B7D8(s32, s32);
s32 func_800B1E08(s32 a0, s32 a1, s32 a2) {
    s32 r = 0;
    if ((D_800DD8D0[a2] & a0) && !(D_800DD8D0[a2] & (a0 << 8))) {
        if (a1 != 0) {
            func_8000B7C0(a1, a0 << 8);
        }
        D_800DD8D0[a2] |= a0 << 8;
        r = 1;
    } else if (!(D_800DD8D0[a2] & a0) && (D_800DD8D0[a2] & (a0 << 8))) {
        if (a1 != 0) {
            func_8000B7D8(a1, a0 << 8);
        }
        D_800DD8D0[a2] ^= a0 << 8;
        r = 2;
    }
    return r;
}
