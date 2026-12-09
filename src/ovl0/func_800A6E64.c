#include "common.h"

extern s32 D_800D79B0[10];
extern s32 D_800D79D8[10];
extern s32 D_800D7A00[10];
extern s32 *D_800BF8F0[10];

void func_800A6E64(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        D_800D79B0[i] = 0;
        D_800D79D8[i] = 0;
        D_800D7A00[i] = 0;
        *D_800BF8F0[i] = 0;
    }
}
