#include "common.h"

typedef struct Nd { struct Nd *next; } Nd;
typedef struct Ow { u8 p0[0x3C]; void *list; u8 p40[0x40]; s32 f80; s32 f84; } Ow;
extern Ow *D_8004A7C4;
extern Nd *D_8004A578[32];
extern Nd *D_8004A5F8[];
extern void func_8000A29C(Nd *);
extern void func_80009DF4(void *);
extern void *func_8000A180(s32, s32, u8);
extern void func_8000A5FC(void *, s32, u8, s32, s32);
extern void func_8000A764(void *, s32, s32, s32, s32);
extern Ow *func_80009C38(void *, s32);
extern Ow *func_80009F7C(void *);
extern void func_8000B8C0(Ow *);
extern void func_8000B950(Ow *);
extern void func_80008A18(void *, s32, u8, s32);

void func_8000BC34(void) {
    Nd **pp;
    Nd *p;
    Nd *n;
    for (pp = D_8004A578; pp != D_8004A5F8; pp++) {
        p = *pp;
        if (p != NULL) {
            do {
                n = p->next;
                func_8000A29C(p);
                p = n;
            } while (n != NULL);
        }
    }
}

void func_8000BBE0(Ow *o) {
    if (o == NULL) {
        o = D_8004A7C4;
    }
    while (o->list != NULL) {
        func_80009DF4(o->list);
    }
}

void *func_8000BCA4(s32 a, s32 b, u8 c, s32 d, s32 e, u8 f, s32 g, s32 h, s32 i, s32 j, u8 k, s32 l, s32 m) {
    void *r = func_8000A180(a, b, c);
    Ow *o;
    if (r == NULL) return NULL;
    func_8000A5FC(r, e, f, g, h);
    o = func_80009C38(r, i);
    if (j != 0) func_8000B8C0(o);
    if (l != 0) func_80008A18(r, l, k, m);
    return r;
}

void *func_8000BD3C(s32 a, s32 b, u8 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, u8 k, s32 l, s32 m) {
    void *r = func_8000A180(a, b, c);
    Ow *o;
    if (r == NULL) return NULL;
    func_8000A764(r, e, f, g, h);
    o = func_80009F7C(r);
    if (i != 0) func_8000B950(o);
    if (j != 0) func_80008A18(r, j, k, l);
    if (m != 0) { o->f80 = 7; o->f84 = 0xFF; }
    return r;
}
