#include "common.h"

typedef struct { s32 p0; s32 p4; s32 *f8; s32 fC; } Hd;
extern Hd *D_800D0184[];
void func_80002E48(s32, s32, s32);

s32 func_800A8934(u32 a0, s32 a1, s32 a2, s32 a3) {
    s32 *e;
    s32 base;
    e = D_800D0184[a0 >> 16]->f8;
    base = D_800D0184[a0 >> 16]->fC;
    a0 &= 0xFFFF;
    e += a0;
    if (a2 == 0) {
        a2 = e[1] - e[0];
        a2 += 3;
        a2 &= 0xFFFFFC;
        a2 -= a1;
        if (a2 < 0x10) {
            return -1;
        }
    } else {
        a2 = (a2 + 3) & 0xFFFFFC;
    }
    func_80002E48(e[0] + base + a1, a3, a2);
    return a2;
}
