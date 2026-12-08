#include "common.h"

typedef struct { s32 w[22]; } Ent;
extern Ent D_800EC9F8[];
extern s32 D_800ECA04;
extern s32 D_800ECA5C;
s32 func_800B8F34(s32 a0);

s32 func_800B8F34(s32 a0);

void func_800B8FC8(s32 a0) {
    *(s32 *)((u8 *)&D_800ECA5C + a0 * 0x58) = func_800B8F34(a0);
}


