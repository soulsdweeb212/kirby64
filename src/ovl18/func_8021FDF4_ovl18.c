#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern u8 *D_800E1B50[];
extern f32 D_800E4010[];
extern f32 D_800D70E4;

void func_8021FDF4_ovl18(void) {
    u8 *p;
    s32 a;
    s32 sum;
    f32 f;

    p = D_800E1B50[*D_8004A7C4];
    if (p[0x3D] == 0x17) {
        D_800D7098[2] = 1;
    }
    a = (D_800D7098[1] < 0) ? -D_800D7098[1] : D_800D7098[1];
    if (a >= 3 || (D_800D7098[2] < 0 && D_800D7098[1] <= 0)) {
        D_800D7098[2] = -D_800D7098[2];
    }
    sum = D_800D7098[1] + D_800D7098[2];
    f = sum;
    f = 0.17453294f * f;
    D_800E4010[*D_8004A7C4] = D_800D70E4 + f;
    D_800D7098[1] = sum;
}
