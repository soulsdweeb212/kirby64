#include "common.h"

typedef struct { s32 p0; s32 p4; s32 *f8; s32 fC; } Hd;
extern Hd *D_800D0184[];
void func_80002E48(s32, s32, s32);
s32 func_800A8358(s32, s32, s32);
s32 func_800A84F0(s32, s32);

s32 func_800A8B0C(u32 a0, s32 a1) {
    s32 size;
    s32 r;
    s32 *e;
    s32 base;
    Hd *h;
    s32 idx = a0 & 0xFFFF;
    h = D_800D0184[a0 >> 16];
    e = h->f8;
    base = h->fC;
    e += idx;
    size = (e[1] - e[0] + 3) & 0xFFFFFC;
    r = func_800A8358(size | a1, a1, idx);
    func_80002E48(e[0] + base, r, size & 0xFFFFFC);
    return r;
}

s32 func_800A89E0(u32 a0) {
    s32 size;
    s32 r;
    s32 *e;
    s32 base;
    Hd *h;
    s32 idx = a0 & 0xFFFF;
    h = D_800D0184[a0 >> 16];
    e = h->f8;
    base = h->fC;
    e += idx;
    size = (e[1] - e[0] + 3) & 0xFFFFFC;
    r = func_800A84F0(size, idx);
    func_80002E48(e[0] + base, r, size & 0xFFFFFC);
    return r;
}
