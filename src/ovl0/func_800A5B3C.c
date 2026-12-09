#include "common.h"

typedef struct { u8 pad[0x14]; u8 c1[4]; u8 c2[4]; } S800A5B14_4C;
typedef struct { u8 pad[0x4C]; S800A5B14_4C *unk4C; } S800A5B14;

void func_800A5B14(S800A5B14 *arg0, u8 r, u8 g, u8 b, u8 a);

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


