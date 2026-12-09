#include "common.h"

typedef struct {
    u8 a, b, c, d, e, e5, g, h, i, j; s16 k;
    f32 f0C, f10, f14, f18, f1C;
    f32 g20, pad24, g28, pad2C, g30, pad34, g38, pad3C, g40, pad44;
    f32 g48, g4C, g50, g54, g58, g5C, g60, g64, g68, g6C;
} P;
typedef struct { u8 pad[0x20]; P p; } B;
typedef struct { B *e; u8 pad[12]; } Ent;
typedef struct { s16 a, b; f32 f4, f8, fC, f10, f14; u8 b18, b19, b1A, b1B, b1C, b1D, b1E, b1F; f32 f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C, f50, f54, f58, f5C; } D;
typedef struct { u8 pad[4]; Ent *tab; } T;
extern T *D_80129114;
extern D D_80129210;

void func_800FBF18(s32 arg0) {
    P *p = &D_80129114->tab[arg0].e->p;
    D_80129210.a = p->a;
    D_80129210.b = p->b;
    D_80129210.f4 = p->g20;
    D_80129210.f8 = p->g28;
    D_80129210.fC = p->g30;
    D_80129210.f10 = p->g38;
    D_80129210.f14 = p->g40;
    D_80129210.b18 = p->c;
    D_80129210.b19 = p->d;
    D_80129210.b1A = p->e;
    D_80129210.b1C = p->g;
    D_80129210.b1D = p->h;
    D_80129210.b1E = p->i;
    D_80129210.b1F = p->j;
    D_80129210.f20 = p->g48;
    D_80129210.f24 = p->g4C;
    D_80129210.f28 = p->g50;
    D_80129210.f2C = p->g54;
    D_80129210.f30 = p->g58;
    D_80129210.f34 = p->g5C;
    D_80129210.f38 = p->g60;
    D_80129210.f3C = p->g64;
    D_80129210.f40 = p->g68;
    D_80129210.f44 = p->g6C;
    D_80129210.f48 = p->f0C;
    D_80129210.f4C = p->f10;
    D_80129210.f50 = p->f14;
    D_80129210.f54 = p->f18;
    D_80129210.f58 = p->f1C;
    D_80129210.f5C = p->k;
}
