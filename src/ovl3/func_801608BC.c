#include "common.h"

extern s32 func_8018DFA0[];
extern s32 D_800EA520[];
extern s32 *D_800DFBD0[];
extern s32 D_80185FB0[4];
extern f32 D_80186950[];
extern f32 D_800EA6E0[];
#define IDX ((s32*)((u8*)func_8018DFA0 + 0x90))
#define IDX2 ((s32*)((u8*)func_8018DFA0 + 0x248))

s32 func_801608BC(s32 a0) {
    if (a0 == 0xFF) return 0;
    switch (D_800EA520[IDX[a0]]) {
    case 2:
    case 3:
    case 6:
    case 7:
    case 10:
    case 12:
        return 1;
    default:
        return 0;
    }
}



