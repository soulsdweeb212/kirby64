#include "common.h"

typedef struct { u8 p[0x16]; s16 f16; } I;
typedef struct Q { struct Q *next; u8 p[4]; I *f8; u8 pc[0x7c]; s32 f88; } Q;
typedef struct { u8 p[0x10]; Q *f10; u8 p2[4]; Q *f18; u8 p3[4]; Q *f20; } D;
extern D *D_8003FB14;
extern void func_80025F74(Q *);
extern void func_80025F50(Q *, void *);
s32 func_8002AAE0(Q **arg0, s16 arg1) {
    Q *q;
    D *d = D_8003FB14;
    s32 r = 0;
    q = d->f20;
    if (q != 0) {
        *arg0 = q;
        func_80025F74(q);
        func_80025F50(q, (u8 *)D_8003FB14 + 0x18);
    } else {
        q = d->f10;
        if (q != 0) {
            *arg0 = q;
            func_80025F74(q);
            func_80025F50(q, (u8 *)D_8003FB14 + 0x18);
        } else {
            q = d->f18;
            if (q != 0) {
                do {
                    if (arg1 >= q->f8->f16 && q->f88 == 0) {
                        *arg0 = q;
                        r = 1;
                        arg1 = q->f8->f16;
                    }
                    q = q->next;
                } while (q != 0);
            }
        }
    }
    return r;
}
