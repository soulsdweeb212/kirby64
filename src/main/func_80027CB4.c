#include "common.h"

typedef struct Tb { u8 p0[0x14]; s32 n14; u8 p18[4]; s32 *t1C; } Tb;
typedef struct G { u8 p0[0x40]; Tb *t40; } G;
extern G *D_8003FB14;
extern u32 *func_80027670(s32, s32, u32 *);

u32 *func_80027CB4(s32 a, u32 *g) {
    Tb *t = D_8003FB14->t40;
    s32 *p = t->t1C;
    s32 i;

    g[0] = 0x020007C0; g[1] = 0x2E0;
    g += 2;
    for (i = 0; i < t->n14; i++) {
        g = func_80027670(p[i], a, g);
    }
    return g;
}
