#include "common.h"

typedef struct Nd { struct Nd *next; s32 f4; s32 f8; s16 fC; s16 pE; s32 f10; } Nd;
typedef struct Hd { u8 p0[0x50]; u8 f50[8]; Nd *list; } Hd;
extern void func_80025F74(Nd *);
extern void func_80025F50(Nd *, void *);

u8 func_8002B40C(Hd *h, s32 a, s32 b) {
    Nd *n;
    Nd *next;
    s32 sz;
    s32 sum;
    u8 r;

    sum = 0;
    r = 1;
    n = h->list;
    while (n != NULL) {
        sz = n->f8;
        next = n->next;
        sum += sz;
        if (n->fC == 5 && a == n->f10) {
            if (b < sum) {
                if (next != NULL) {
                    next->f8 += sz;
                }
                func_80025F74(n);
                func_80025F50(n, h->f50);
            } else {
                r = 0;
            }
            break;
        }
        n = next;
    }
    return r;
}
