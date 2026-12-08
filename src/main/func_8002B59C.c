#include "common.h"

typedef struct Src { u8 a; u8 p1; u8 b; u8 p3[9]; s16 h; } Src;
typedef struct Ent { Src *src; s16 h4; s16 p6; u8 b8; u8 p9[8]; u8 b11; u8 p12[6]; } Ent;
typedef struct Own { u8 p0[0x68]; Ent *tab; } Own;

void func_8002B59C(Own *o, Src *s, s32 i) {
    o->tab[i].src = s;
    o->tab[i].b8 = s->b;
    o->tab[i].h4 = s->h;
    o->tab[i].b11 = s->a;
}

typedef struct Q { u8 p0[0x14]; f32 f14; } Q;
typedef struct O { u8 p0[0x18]; Q *q18; u8 p1c[0x10]; s32 f2C; } O;
typedef struct Ev { u8 p0[8]; u8 b8; u8 b9; u8 pA; u8 bB; u8 bC; u8 bD; } Ev;


typedef struct Lk { struct Lk *next; u8 p4[0x2D]; u8 b31; u8 b32; u8 p33[2]; u8 b35; } Lk;
typedef struct Ow2 { u8 p0[0x6C]; Lk *head; Lk *tail; Lk *free; } Ow2;


