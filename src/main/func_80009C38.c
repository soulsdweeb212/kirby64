#include "common.h"

typedef struct Obj {
    /* 0x00 */ s32 pad0;
    /* 0x04 */ struct Obj *p4;
    /* 0x08 */ struct Obj *p8;
    /* 0x0C */ struct Obj *pC;
    /* 0x10 */ struct Obj *p10;
    /* 0x14 */ struct Obj *p14;
    /* 0x18 */ u8 pad18[0x24];
    /* 0x3C */ struct Obj *p3C;
    /* 0x40 */ u8 pad40[0x10];
    /* 0x50 */ s32 f50;
} Obj;
extern Obj *D_8004A7C4;
Obj *func_80008910();
void func_80009BD4(Obj *);

Obj *func_80009C38(Obj *s, s32 b) {
    Obj *n, *d, *e;
    if (s == NULL) {
        s = D_8004A7C4;
    }
    n = func_80008910();
    if (s->p3C != NULL) {
        d = s->p3C;
        e = d->p8;
        while (e != NULL) {
            d = e;
            e = e->p8;
        }
        d->p8 = n;
        n->pC = d;
    } else {
        *((u8 *)s + 0xF) = 1;
        s->p3C = n;
        n->pC = NULL;
    }
    n->p4 = s;
    n->p14 = (Obj *)1;
    n->p8 = NULL;
    n->p10 = NULL;
    n->f50 = b;
    func_80009BD4(n);
    return n;
}
