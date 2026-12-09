#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 r, g, b, a; } Col;
typedef struct { u8 pad[0x50]; Col prim; } Sub;
typedef struct { u8 pad[8]; Sub sub; } MObj;
typedef struct { u8 pad[0x80]; MObj *mobj; } DObj;
typedef struct { u8 pad[0x3C]; DObj *dobj; } GObj;
extern Gfx *D_8004A3D0[];

#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define GW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void func_8015392C_ovl4(GObj *arg0) {
    Sub *sub = &arg0->dobj->mobj->sub;

    if (sub->prim.a != 0) {
        GW(D_8004A3D0[1]++, 0xE7000000, 0);
        GW(D_8004A3D0[1]++, 0xFCFFFFFF, 0xFFFDF6FB);
        GW(D_8004A3D0[1]++, 0xE200001C, 0x504340);
        GW(D_8004A3D0[1]++, 0xFA000000, SHL(sub->prim.r, 24, 8) | SHL(sub->prim.g, 16, 8) | SHL(sub->prim.b, 8, 8) | SHL(sub->prim.a, 0, 8));
        GW(D_8004A3D0[1]++, 0xF64D8398, 0x28028);
        GW(D_8004A3D0[1]++, 0xE7000000, 0);
        GW(D_8004A3D0[1]++, 0xE200001C, 0x5049D8);
    }
}
