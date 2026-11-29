#include "common.h"

typedef struct {
    u8 a, b, c, d, e, e5, g, h, i, j; s16 k;
    f32 f0C, f10, f14, f18, f1C;
    f32 g20, g24, g28, g2C, g30, g34, g38, g3C, g40, g44;
    f32 g48, g4C, g50, g54, g58, g5C, g60, g64, g68, g6C;
} P;
typedef struct { u8 pad[0x20]; P p; } B;
typedef struct { B *e; u8 pad[12]; } Ent;
typedef struct { s16 a, b; f32 f4, f8, fC, f10, f14; u8 b18, b19, b1A, b1B, b1C, b1D, b1E, b1F; f32 f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C, f50, f54, f58, f5C; } D;
typedef struct { u8 pad[4]; Ent *tab; } T;
extern T *D_80129114;
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

void func_800FA438(s32 arg0, D *d) {
    f32 t = D_800E6BD0[arg0];
    P *p = &D_80129114->tab[D_800E5F90[arg0]].e->p;
    d->a = p->a;
    d->b = p->b;
    d->f4 = (p->g24 - p->g20) * t + p->g20;
    d->f8 = (p->g2C - p->g28) * t + p->g28;
    d->fC = (p->g34 - p->g30) * t + p->g30;
    d->f10 = (p->g3C - p->g38) * t + p->g38;
    d->f14 = (p->g44 - p->g40) * t + p->g40;
    d->b18 = p->c;
    d->b19 = p->d;
    d->b1A = p->e;
    d->b1C = p->g;
    d->b1D = p->h;
    d->b1E = p->i;
    d->b1F = p->j;
    d->f20 = p->g48;
    d->f24 = p->g4C;
    d->f28 = p->g50;
    d->f2C = p->g54;
    d->f30 = p->g58;
    d->f34 = p->g5C;
    d->f38 = p->g60;
    d->f3C = p->g64;
    d->f40 = p->g68;
    d->f44 = p->g6C;
    d->f48 = p->f0C;
    d->f4C = p->f10;
    d->f50 = p->f14;
    d->f54 = p->f18;
    d->f58 = p->f1C;
    d->f5C = p->k;
}
