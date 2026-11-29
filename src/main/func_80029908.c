#include "common.h"

typedef struct N { struct N *next; struct N *prev; } N;
typedef struct VT { s32 pad; u32 *(*f)(s32, u32 *); } VT;
typedef struct G {
    u8 p0[0x10]; N h10;
    u8 p18[8]; N *h20;
    u8 p24[0x14]; N *h38; VT *vt;
    u8 p40[0x14]; u32 w54;
} G;
extern G *D_8003FB14;
extern void func_80025F74(N *);
u32 *func_80029938();

N *func_80029908(void) {
    G *g = D_8003FB14;
    N *r = NULL;
    N *a = g->h38;
    if (a != NULL) {
        r = a;
        g->h38 = a->next;
        a->next = NULL;
    }
    return r;
}

u32 *func_80029938(a, g)
s32 a;
u32 *g;
{
    u32 *p;
    g[0] = 0x020004E0;
    g[1] = 0x2E0;
    p = D_8003FB14->vt->f(a, g + 2);
    p[1] = 0x07C004E0;
    p[0] = 0x0C007FFF;
    p[3] = 0x09300650;
    p[2] = 0x0C007FFF;
    return p + 4;
}

void func_80029888(void) {
    N *s;
    s = D_8003FB14->h20;
    if (s != NULL) {
        do {
            N *t;
            func_80025F74(s);
            s->prev = &D_8003FB14->h10;
            s->next = D_8003FB14->h10.next;
            t = D_8003FB14->h10.next;
            if (t != NULL) {
                t->prev = s;
            }
            D_8003FB14->h10.next = s;
            s = D_8003FB14->h20;
        } while (s != NULL);
    }
}

u32 *func_800299AC(void) {
    u32 *p = func_80029938();
    p[0] = 0x0D000000;
    p[2] = 0x062E0000;
    p += 4;
    p[-1] = D_8003FB14->w54;
    return p;
}
