#include "common.h"

extern s32 func_8018ED50[][4];
extern s32 D_8018ED18[], D_8018ED28[], D_800E98E0[];
s32 func_80179FA4(s32);
void func_8017A070(void);

s32 func_8017A128(s32 a0);

s32 func_8017A174(s32 a0, s32 a1);

extern u8 D_8018ED38, D_8018ED39, D_8018ED3A, D_8018ED3B;
s32 func_80179F20(void) {
    if (D_8018ED38 == 1) return 1;
    if (D_8018ED39 == 1) return 1;
    if (D_8018ED3A == 1) return 1;
    if (D_8018ED3B == 1) return 1;
    return 0;
}
