#include "common.h"

typedef struct E { u8 p[0x1C]; u32 f1C; } E;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern u8 D_800D6BC8[];
extern s32 D_800D6BA0;
extern E D_800EC9F8[];

s32 func_800B9DF8(s32 a) {
    if (D_800D6BC8[D_800BE500 * 4 + D_800BE504] & (1 << (a % 3))) {
        return 1;
    }
    return 0;
}


