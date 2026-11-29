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

void func_800B8FC8(s32 a0) {
    *(s32 *)((u8 *)&D_800ECA5C + a0 * 0x58) = func_800B8F34(a0);
}

void func_800B9008(void) {
    s32 *p;
    for (p = (s32 *)D_800EC9F8; p != &D_800ECA04; p++) {
        *p = 0;
    }
    ((s32 *)D_800EC9F8)[0] = 0;
    ((s32 *)D_800EC9F8)[1] = 0;
    ((s32 *)D_800EC9F8)[2] = 0;
}

s32 func_800B9068(void) {
    s32 *p;
    s32 sum = 0x97538642;
    for (p = (s32 *)D_800EC9F8; p != &D_800ECA04; p++) {
        sum += *p;
    }
    return sum;
}
