#include "common.h"

typedef struct G { struct E *f0; struct E *f4; struct E *f8; struct E *fC; u8 p10[0x1C]; s32 f2C; } G;
typedef struct E { struct E *f0; s32 f4; s32 f8; struct E *fC; s32 f10; } E;
typedef struct Q { u8 p0[0x88]; s32 f88; } Q;
typedef struct S { s32 p0; s32 p4; Q *p8; } S;
typedef struct En { s32 p0; s32 p4; s16 p8; } En;
typedef struct A { u8 p0[0x28]; s32 f28; } A;
extern G *D_8003FB14;
extern s32 func_8002D640(s32, void *);
extern En *func_80029908();
extern void func_80027520();

void func_8002A998(E *e) {
    s32 s = func_8002D640(1, e);
    e->f10 = D_8003FB14->f2C;
    e->f0 = D_8003FB14->f0;
    D_8003FB14->f0 = e;
    if (D_8003FB14->fC == NULL) {
        D_8003FB14->fC = e;
    }
    func_8002D640(s, e);
}

void func_8002A910(E *e) {
    s32 s = func_8002D640(1, e);
    e->f10 = D_8003FB14->f2C;
    e->f0 = D_8003FB14->f0;
    D_8003FB14->f0 = e;
    if (D_8003FB14->f4 == NULL) {
        D_8003FB14->f4 = e;
    } else if (D_8003FB14->f8 == NULL) {
        D_8003FB14->f8 = e;
    }
    func_8002D640(s, e);
}

void func_8002AA70(S *o) {
    En *t;
    if (o->p8 != NULL) {
        t = func_80029908();
        if (t != NULL) {
            t->p8 = 0xF;
            t->p0 = 0;
            t->p4 = ((A *)D_8003FB14)->f28 + o->p8->f88;
            func_80027520(o->p8, 3, t, o);
        }
    }
}
