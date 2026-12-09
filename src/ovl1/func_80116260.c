#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x20]; V4 v[3]; } Sub;
typedef struct { u8 pad[0x20]; Sub s; } P;
typedef struct { P *p; s32 pad[3]; } Ent;
typedef struct { s32 x; Ent *arr; } Q;
typedef struct { f32 a, b; } V2;
extern Q *D_80129114;
extern s32 D_800E5F90;
extern V2 D_80129210[3];

void func_80116260(s32 arg0) {
    Sub *s = &D_80129114->arr[D_800E5F90].p->s;
    s->v[0].x += D_80129210[0].b;
    s->v[0].y += D_80129210[0].b;
    s->v[1].x += D_80129210[1].b;
    s->v[1].y += D_80129210[1].b;
    s->v[2].x += D_80129210[2].b;
    s->v[2].y += D_80129210[2].b;
}
