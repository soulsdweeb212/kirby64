#include "common.h"

typedef struct { u8 p[4]; u8 a, b, c, d; u8 q[6]; s16 fl; } R;
typedef struct { R *r; u8 pad[12]; } T;
typedef struct { s32 z; T *t; } H;
extern s32 D_800D6F4C, D_800BE4F8, D_800D6E40, D_800BE52C, D_800BE530, D_800BE534, D_800BE538, D_800BE4FC;
extern H *D_80129114;
s32 func_800F9438(s32 arg0) {
    R *r;
    if (D_800D6F4C != 0) return 0;
    if (D_800BE4F8 != 1) return 0;
    r = D_80129114->t[arg0].r;
    if (!(r->fl & 1)) return 0;
    if (r->d == 0x1F && D_800D6E40 == 0) return 0;
    D_800BE52C = r->a;
    D_800BE530 = r->b;
    D_800BE534 = r->c;
    if (r->d == 0x1F) D_800BE538 = 0x1F - r->d; else D_800BE538 = r->d;
    D_800BE4FC = 2;
    return 1;
}
