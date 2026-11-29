#include "common.h"

typedef struct Sub { u8 p0[0x3A]; u8 f3A; } Sub;
typedef struct V {
    struct V *next;
    struct V *owner;
    u8 p8[0x20];
    Sub *sub;
    u8 p2C[3];
    u8 f2F;
} V;
extern V *D_80097920;

void func_800233F4(V *o, u8 a) {
    V *p;
    V *n;
    if (a >= 0x80) {
        a = 0x7F;
    }
    o->f2F = a;
    if (o->sub != NULL) {
        o->sub->f3A = o->f2F;
    }
    p = D_80097920;
    while (p != NULL) {
        n = p->next;
        if (o == p->owner) {
            p->f2F = a;
            if (p->sub != NULL) {
                p->sub->f3A = a;
            }
        }
        p = n;
    }
}
