#include "common.h"

extern u32 *D_800D00C4[];
extern u32 D_800DF4D0[];
extern u32 D_800DFF50[];
extern s32 *D_8004A7C4;
void func_800AA7D0(s32, s32, s32);

s32 func_800AA8E4(s32 arg0, u32 arg1);

s32 func_800AA934(u32 arg0) {
    if (arg0 == D_800DFF50[*D_8004A7C4]) {
        return 1;
    }
    return 0;
}


