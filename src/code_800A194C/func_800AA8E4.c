#include "common.h"

extern u32 *D_800D00C4[];
extern u32 D_800DF4D0[];
extern s32 *D_8004A7C4;
void func_800AA7D0(s32, void *, s32);

s32 func_800AA8E4(s32 arg0, u32 arg1) {
    u32 *p = &D_800D00C4[arg1 >> 16][arg1 & 0xFFFF];
    if (D_800DF4D0[arg0] == *p) {
        return 1;
    }
    return 0;
}

s32 func_800AA888(u32 arg0) {
    u32 *p = &D_800D00C4[arg0 >> 16][arg0 & 0xFFFF];
    if (D_800DF4D0[*D_8004A7C4] == *p) {
        return 1;
    }
    return 0;
}

void func_800AA864(s32 arg0, s32 arg1) {
    func_800AA7D0(arg0, NULL, arg1);
}
