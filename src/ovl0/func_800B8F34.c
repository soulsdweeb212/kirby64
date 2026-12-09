#include "common.h"

typedef struct { s32 w[22]; } Ent;
extern Ent D_800EC9F8[];
extern s32 D_800ECA04;
extern s32 D_800ECA5C;
s32 func_800B8F34(s32 a0);

s32 func_800B8F34(s32 a0) {
    s32 *p = (s32 *)((u8 *)&D_800EC9F8[a0] + 0x10);
    s32 *e = (s32 *)((u8 *)&D_800EC9F8[a0] + 0x64);
    s32 sum = 0x97538642;
    for (; p != e; p++) {
        sum += *p;
    }
    return sum;
}



