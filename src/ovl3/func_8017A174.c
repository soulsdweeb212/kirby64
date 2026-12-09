#include "common.h"

extern s32 func_8018ED50[][4];
extern s32 D_8018ED18[], D_8018ED28[], D_800E98E0[];
s32 func_80179FA4(s32);
void func_8017A070(void);

s32 func_8017A128(s32 a0);

s32 func_8017A174(s32 a0, s32 a1) {
    switch (a0) {
    case 0: return a1 == 2;
    case 1: return a1 == 0;
    case 2: return a1 == 3;
    case 3: return a1 == 1;
    }
}

extern u8 D_8018ED38, D_8018ED39, D_8018ED3A, D_8018ED3B;
