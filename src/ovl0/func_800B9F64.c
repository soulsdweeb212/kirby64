#include "common.h"

typedef struct E { u8 p[0x1C]; u32 f1C; u8 q[0x38]; } E;
extern s32 D_800D6BA0;
extern E D_800EC9F8[];

s32 func_800B9F64(s32 a, s32 b) {
    return (D_800EC9F8[a].f1C >> b) & 1;
}

