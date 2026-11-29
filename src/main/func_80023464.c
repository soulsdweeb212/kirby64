#include "common.h"

typedef struct Sub { u8 p0[0x38]; u8 f38; } Sub;
typedef struct V {
    struct V *next;
    struct V *owner;
    u8 p8[0x1A];
    u8 f22;
    u8 p23[5];
    Sub *sub;
    u8 p2C[2];
    u8 f2E;
} V;
extern V *D_80097920;

void func_80023464(V *o, u8 a) {
    V *p;
    V *n;
    if (a >= 0x80) {
        a = 0x7F;
    }
    o->f2E = a;
    if (o->sub != NULL) {
        o->sub->f38 = (o->f22 * a) >> 7;
    }
    p = D_80097920;
    while (p != NULL) {
        n = p->next;
        if (o == p->owner) {
            p->f2E = a;
            if (p->sub != NULL) {
                p->sub->f38 = (o->f22 * a) >> 7;
            }
        }
        p = n;
    }
}
