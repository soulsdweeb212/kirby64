#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s32 a; u32 d[4]; } Ent;
extern Gfx *D_8004A3D0[4];
extern Ent D_8004A7F8[];

void func_80017DB0(s32 arg0) {
    Ent *e = &D_8004A7F8[arg0];
    s32 i;
    for (i = 0; i < 4; i++) {
        if (e->d[i] != 0) {
            Gfx *g = D_8004A3D0[i]++;
            g->w0 = 0xDE000000;
            g->w1 = e->d[i];
        }
    }
}
