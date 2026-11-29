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

Obj *func_80009C38(Obj *a, s32 b) {
    Obj *n, *c, *d, *e;
    if (a == NULL) {
        a = D_8004A7C4;
    }
    n = func_80008910(a);
    c = a->p3C;
    if (c != NULL) {
        d = c;
        e = c->p8;
        if (e != NULL) {
            do {
                d = e;
                e = e->p8;
            } while (e != NULL);
        }
        d->p8 = n;
        n->pC = d;
    } else {
        *((u8 *)a + 0xF) = 1;
        a->p3C = n;
        n->pC = NULL;
    }
    n->p4 = a;
    n->p14 = (Obj *)1;
    n->p8 = NULL;
    n->p10 = NULL;
    n->f50 = b;
    func_80009BD4(n);
    return n;
}

Obj *func_80009CE8(Obj *a, s32 b) {
    Obj *n, *c;
    n = func_80008910();
    c = a->p8;
    if (c != NULL) {
        c->pC = n;
    }
    n->pC = a;
    n->p8 = a->p8;
    a->p8 = n;
    n->p4 = a->p4;
    n->p14 = a->p14;
    n->p10 = NULL;
    n->f50 = b;
    func_80009BD4(n);
    return n;
}

Obj *func_80009D5C(Obj *a, s32 b) {
    Obj *n, *c, *d, *e;
    n = func_80008910();
    c = a->p10;
    if (c != NULL) {
        d = c;
        e = c->p8;
        if (e != NULL) {
            do {
                d = e;
                e = e->p8;
            } while (e != NULL);
        }
        d->p8 = n;
        n->pC = d;
    } else {
        a->p10 = n;
        n->pC = NULL;
    }
    n->p14 = a;
    n->p10 = NULL;
    n->p8 = NULL;
    n->p4 = a->p4;
    n->f50 = b;
    func_80009BD4(n);
    return n;
}
