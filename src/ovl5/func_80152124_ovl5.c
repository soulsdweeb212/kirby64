#include "common.h"

extern char D_80196E3C[];
void func_800A4270(char *, ...);

s32 func_80152124_ovl5(f32 (*src)[4], f32 (*dst)[4], u8 count, f32 scale, f32 offX, f32 offY) {
    s32 i;

    if (count > 16) {
        func_800A4270(D_80196E3C, 16);
        return 0;
    }
    for (i = 0; i < count; i = (u8)(i + 1)) {
        dst[i][0] = src[i][0] * scale + offX;
        dst[i][1] = src[i][1] * scale + offY;
        dst[i][2] = src[i][2] * scale + offX;
        dst[i][3] = src[i][3] * scale + offY;
    }
    return 1;
}
