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



