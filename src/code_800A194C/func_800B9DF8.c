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

s32 func_800B9F64(s32 a, s32 b) {
    return (D_800EC9F8[a].f1C >> b) & 1;
}

s32 func_800B9F90(s32 a, s32 b) {
    s32 t = D_800D6BA0 | (1 << a);
    D_800D6BA0 = t;
    if (b >= 0 && b < 3) {
        D_800EC9F8[b].f1C = t;
    }
    return D_800D6BA0;
}
