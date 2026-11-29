#include "common.h"

typedef struct {
    u16 count;
    u16 start;
    u16 unk4;
} Group6;

typedef struct {
    u8 pad0[8];
    u16 flags;
    u8 padA[0xA];
} Elem14;

typedef struct {
    u8 pad0[4];
    Elem14 *elems;
    u8 pad8[0x28];
    Group6 *groups;
    u16 *indices;
} Res;

typedef struct {
    Res *res;
    u8 pad[0xB4];
} ResSlot;

typedef struct {
    u8 pad0[0xA];
    u16 group;
} Obj8011BA10;

extern ResSlot D_8012D94C[];
extern Res *D_80129410;

void func_8011BA10(Obj8011BA10 *arg0, u32 arg1) {
    Res *r;
    Group6 *g;
    u16 *idx;
    u32 i;

    if (arg1 != 0x14) {
        r = D_8012D94C[arg1].res;
    } else {
        r = D_80129410;
    }
    g = r->groups + arg0->group;
    idx = r->indices + g->start;
    for (i = 0; i < g->count; i++) {
        r->elems[*idx++].flags &= ~3;
    }
}
