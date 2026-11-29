#include "common.h"

typedef struct Sub { u8 p0[0x3C]; u8 f3C; } Sub;
typedef struct V {
    struct V *next;
    struct V *owner;
    u8 p8[0x20];
    Sub *sub;
    u8 p2C[4];
    u8 f30;
} V;
extern V *D_80097920;

void func_80023384(V *o, u8 a) {
    V *p;
    V *n;
    if (a >= 0x80) {
        a = 0x7F;
    }
    o->f30 = a;
    if (o->sub != NULL) {
        o->sub->f3C = o->f30;
    }
    p = D_80097920;
    while (p != NULL) {
        n = p->next;
        if (o == p->owner) {
            p->f30 = a;
            if (p->sub != NULL) {
                p->sub->f3C = a;
            }
        }
        p = n;
    }
}
