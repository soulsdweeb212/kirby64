#include "common.h"

typedef struct { u16 count; u16 start; u16 unk4; } Group6;
typedef struct { u8 pad0[8]; u16 flags; u8 padA[0xA]; } Elem14;
typedef struct { u8 pad0[4]; Elem14 *elems; u8 pad8[0x28]; Group6 *groups; u16 *indices; } Res;
typedef struct { u8 unk0; u8 unk1; u8 pad2[2]; Res *res; u8 pad[0xB0]; } ResSlot;
typedef struct { u8 pad0[0xA]; u16 group; } Obj8011BA10;
extern ResSlot D_8012D948[];
extern Res *D_80129410;
extern s32 D_801290D0;
extern s32 *D_800DFBD0[];

s32 func_8011BABC(Obj8011BA10 *arg0, u32 arg1) {
    Res *r;
    Group6 *g;
    u16 *idx;
    u32 i;
    s32 b;

    if (arg1 != 0x14) {
        r = D_8012D948[arg1].res;
        b = D_8012D948[arg1].unk1;
    } else {
        r = D_80129410;
        b = D_801290D0;
    }
    g = r->groups + arg0->group;
    idx = r->indices + g->start;
    for (i = 0; i < g->count; i++) {
        r->elems[*idx++].flags &= ~3;
    }
    return D_800DFBD0[b][g->unk4];
}
