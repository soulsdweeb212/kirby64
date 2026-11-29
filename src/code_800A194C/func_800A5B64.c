#include "common.h"

extern f32 D_800BE8F0[];
extern f32 D_800D5C54;
extern f32 D_800D5C58;
extern f32 D_800D5C5C;

f32 func_800A5B64(f32 arg0) {
    f32 ret;
    s32 v;

    v = (u16)((s32)(arg0 * D_800D5C54) & 0xFFF);
    if (v & 0x400) {
        ret = D_800BE8F0[0x3FF - (v & 0x3FF)];
    } else {
        ret = D_800BE8F0[v & 0x3FF];
    }
    if (v & 0x800) {
        return -ret;
    }
    return ret;
}

f32 func_800A5BDC(f32 arg0) {
    f32 ret;
    s32 v;

    v = (u16)((s32)((arg0 + D_800D5C58) * D_800D5C5C) & 0xFFF);
    if (v & 0x400) {
        ret = D_800BE8F0[0x3FF - (v & 0x3FF)];
    } else {
        ret = D_800BE8F0[v & 0x3FF];
    }
    if (v & 0x800) {
        return -ret;
    }
    return ret;
}
