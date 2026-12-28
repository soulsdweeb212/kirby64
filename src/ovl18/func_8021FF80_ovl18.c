#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern u8 *D_800E1B50[];
extern f32 D_800E4010[];
extern f32 D_800D70E4;
extern f32 D_8022BB90;

#define ABS(x) (((x) < 0) ? -(x) : (x))

void func_8021FF80_ovl18(void) {
    s32 temp;
    u8 *obj;
    f32 *base;

    obj = D_800E1B50[*D_8004A7C4];
    if (obj[0x3D] == 0x17) {
        D_800D7098[2] = 1;
    }
    if (ABS(D_800D7098[1]) >= 3) {
        D_800D7098[2] = -D_800D7098[2];
    }
    temp = D_800D7098[1] + D_800D7098[2];
    base = &D_800D70E4;
    D_800E4010[*D_8004A7C4] = *base + (D_8022BB90 * (f32) temp);
    D_800D7098[1] = temp;
}
