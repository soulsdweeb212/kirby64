#include "common.h"

typedef struct { u8 pad[0x14]; u8 c1[4]; u8 c2[4]; } S800A5B14_4C;
typedef struct { u8 pad[0x4C]; S800A5B14_4C *unk4C; } S800A5B14;

void func_800A5B14(S800A5B14 *arg0, u8 r, u8 g, u8 b, u8 a) {
    S800A5B14_4C *p = arg0->unk4C;
    p->c1[0] = r;
    p->c1[1] = g;
    p->c1[2] = b;
    p->c1[3] = a;
}

void func_800A5B3C(S800A5B14 *arg0, u8 r, u8 g, u8 b, u8 a) {
    S800A5B14_4C *p = arg0->unk4C;
    p->c2[0] = r;
    p->c2[1] = g;
    p->c2[2] = b;
    p->c2[3] = a;
}

extern f32 D_800BE8F0[];
extern f32 D_800BF8EC[];
extern f32 D_800D5C54;
extern f32 D_800D5C58;
extern f32 D_800D5C5C;

f32 func_800A5B64(f32 arg0) {
    f32 ret;
    u16 v;

    v = (s32)(arg0 * D_800D5C54) & 0xFFF;
    if (v & 0x400) {
        ret = D_800BF8EC[-(v & 0x3FF)];
    } else {
        ret = D_800BE8F0[v & 0x3FF];
    }
    if (v & 0x800) {
        return -ret;
    }
    return ret;
}

f32 func_800A5BDC(f32 arg0) {
    f32 ret;
    u16 v;

    v = (s32)((arg0 + D_800D5C58) * D_800D5C5C) & 0xFFF;
    if (v & 0x400) {
        ret = D_800BF8EC[-(v & 0x3FF)];
    } else {
        ret = D_800BE8F0[v & 0x3FF];
    }
    if (v & 0x800) {
        return -ret;
    }
    return ret;
}
