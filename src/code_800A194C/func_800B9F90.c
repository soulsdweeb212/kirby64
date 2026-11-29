#include "common.h"

typedef struct E { u8 p[0x1C]; u32 f1C; u8 q[0x38]; } E;
extern s32 D_800D6BA0;
extern E D_800EC9F8[];

s32 func_800B9F90(s32 a, s32 b) {
    D_800D6BA0 |= 1 << a;
    if (b >= 0 && b < 3) {
        D_800EC9F8[b].f1C = D_800D6BA0;
    }
    return D_800D6BA0;
}
