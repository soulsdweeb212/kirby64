#include "common.h"

typedef struct { s32 p0; s32 p4; s16 p8; s16 pa; s32 pC; } Ent;
typedef struct { u8 pad[0x28]; s32 f28; } G;
typedef struct { u8 pad[0x88]; s32 f88; } Q;
typedef struct { s32 p0; s32 p4; Q *p8; } S2;
extern G *D_8003FB14;
Ent *func_80029908();
void func_80027520();

void func_8002AD10(S2 *arg0, u8 arg1) {
    Ent *t;
    if (arg0->p8 != NULL) {
        t = func_80029908();
        if (t != NULL) {
            t->p4 = D_8003FB14->f28 + arg0->p8->f88;
            t->p8 = 0xC;
            t->pC = arg1;
            t->p0 = 0;
            func_80027520(arg0->p8, 3, t, arg0);
        }
    }
}

typedef struct Src { u8 a; u8 b1; u8 b; u8 p3[9]; s16 h; } Src;
typedef struct Te { Src *src; s16 h4; u8 p6; u8 b7; u8 b8; u8 b9; u8 pa[7]; u8 b11; u8 p12[6]; } Te;
typedef struct Own { u8 p0[0x68]; Te *tab; } Own;

void func_8002B03C(Own *o, Src *s, s32 i) {
    o->tab[i].src = s;
    o->tab[i].b7 = s->b1;
    o->tab[i].b9 = 0x7F;
    o->tab[i].b8 = s->b;
    o->tab[i].h4 = s->h;
    o->tab[i].b11 = s->a;
}

typedef struct Ow { u8 p0[0x3C]; u8 cnt; } Ow;
void func_8002B0A8();
void func_8002B03C(Own *o, Src *s, s32 i);

void func_8002B158(Ow *o, s32 *a1) {
    s32 *p;
    Src *first;
    s32 i;
    p = a1;
    do {
        first = (Src *)p[3];
        p++;
    } while (first == 0);
    i = 0;
    if (o->cnt > 0) {
        do {
            func_8002B0A8(o, i);
            func_8002B03C((Own *)o, first, i);
            i++;
        } while (i < o->cnt);
    }
    if (a1[2] != 0) {
        func_8002B0A8(o, i);
        func_8002B03C((Own *)o, (Src *)a1[2], 9);
    }
}

s16 func_8002C9B0();
s32 func_8002D0D0();
typedef struct Tp { u8 p0[0xD]; u8 bD; } Tp;

s16 func_8002B238(u8 *a, s32 b) {
    s16 sp1E;
    s32 sp24;
    s32 t;
    t = (a[0x33] * a[0x36] * a[0x30]) >> 6;
    sp24 = t;
    sp1E = func_8002C9B0(b, a);
    return (u32)(t * ((func_8002D0D0(b, a[0x31], a) * (*(Tp **)(a + 0x20))->bD * sp1E) >> 14)) >> 15;
}
