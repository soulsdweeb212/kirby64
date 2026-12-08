#include "common.h"

typedef struct { s32 *p0; s32 p4; s32 *f8; s32 fC; } Hd;
extern Hd *D_800D0184[];
s32 func_800A8358(s32, s32, s32);
void func_80002E48(s32, s32, s32, s32);

s32 func_800A8CE0(u32 a0, s32 a1) {
    s32 size;
    s32 *base;
    s32 idx;
    s32 r;
    idx = (a0 & 0xFFFF) * 2;
    base = D_800D0184[a0 >> 16]->p0;
    size = (base[idx + 1] - base[idx]) | a1;
    r = func_800A8358(size, a1, idx);
    func_80002E48(base[idx], r, size & 0xFFFFFC, size);
    return r;
}
