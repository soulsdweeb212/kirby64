#include "common.h"

typedef struct { s32 p0; s32 p4; s16 p8; s16 pa; s32 pC; } Ent;
typedef struct { u8 pad[0x28]; s32 f28; } G;
typedef struct { u8 pad[0x88]; s32 f88; } Q;
typedef struct { s32 p0; s32 p4; Q *p8; } S2;
extern G *D_8003FB14;
Ent *func_80029908();
void func_80027520();

void func_8002AD10(S2 *arg0, u8 arg1);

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


s16 func_8002C9B0();
s32 func_8002D0D0();
typedef struct Tp { u8 p0[0xD]; u8 bD; } Tp;

