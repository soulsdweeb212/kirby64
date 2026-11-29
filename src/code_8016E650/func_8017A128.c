#include "common.h"

extern s32 func_8018ED50[][4];
extern s32 D_8018ED18[], D_8018ED28[], D_800E98E0[];
s32 func_80179FA4(s32);
void func_8017A070(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 v = func_80179FA4(i) + 1;
        D_800E98E0[func_8018ED50[i][D_8018ED18[i]]] = v;
        D_8018ED28[i] = v - 1;
    }
}

s32 func_8017A128(s32 a0) {
    switch (a0) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 3;
    case 3: return 2;
    }
}

s32 func_8017A174(s32 a0, s32 a1) {
    switch (a0) {
    case 0: return a1 == 2;
    case 1: return a1 == 0;
    case 2: return a1 == 3;
    case 3: return a1 == 1;
    }
}

extern u8 D_8018ED38, D_8018ED39, D_8018ED3A, D_8018ED3B;
s32 func_80179F20(void) {
    if (D_8018ED38 == 1) return 1;
    if (D_8018ED39 == 1) return 1;
    if (D_8018ED3A == 1) return 1;
    if (D_8018ED3B == 1) return 1;
    return 0;
}
