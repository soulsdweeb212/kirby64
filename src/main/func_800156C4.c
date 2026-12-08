#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
typedef struct Nd {
    u8 p0[8];
    struct Nd *sib;
    s32 c;
    struct Nd *child;
    s32 t14;
    u8 p18[0x38];
    u32 *dl;
    u8 flags;
} Nd;
extern s32 func_80011180(void *, void *);
extern void func_80013300(void *, void *);
extern G *D_8004A3D0;
extern f32 D_8004AA94;

void func_800156C4(Nd *n) {
    s32 sp;
    Nd *s;
    f32 sf;
    u32 *dl;

    dl = n->dl;
    if (!(n->flags & 2)) {
        sf = D_8004AA94;
        if (dl != NULL && dl[0] != 0 && !(n->flags & 1)) {
            G *g = D_8004A3D0++;
            g->w0 = 0xDE000000;
            g->w1 = dl[0];
        }
        sp = func_80011180(&D_8004A3D0, n);
        if (dl != NULL && dl[1] != 0 && !(n->flags & 1)) {
            G *g;
            func_80013300(n, &D_8004A3D0);
            g = D_8004A3D0++;
            g->w0 = 0xDE000000;
            g->w1 = dl[1];
        }
        if (n->child != NULL) {
            func_800156C4(n->child);
        }
        if (sp != 0 && (n->t14 == 1 || n->sib != NULL)) { G *h = D_8004A3D0++; h->w0 = 0xD8380002; h->w1 = 0x40; }
        D_8004AA94 = sf;
    }
    if (n->c == 0) {
        s = n->sib;
        if (s != NULL) {
            do {
                func_800156C4(s);
                s = s->sib;
            } while (s != NULL);
        }
    }
}
