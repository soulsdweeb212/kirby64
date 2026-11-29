#include "common.h"

typedef struct { s32 f0, f4, f8; } Q;
typedef struct { s32 f0, f4; } R;
typedef struct { s32 f0; s32 f4; u8 f8; u8 p9[3]; Q *fC; R *f10; } P;
typedef struct { u8 p0[0x10]; s32 f10, f14, f18, f1C; P *f20; s32 f24; u8 p28[8]; s32 f30, f34, f38, f3C; } O;
extern void func_80035010(void *, s32, s32);
void func_80027360(O *arg0, s32 arg1, P *arg2) {
    P *p;
    Q *q;
    R *r;
    if (arg1 != 4) {
        if (arg1 == 5) {
            arg0->f20 = arg2;
            arg0->f3C = arg2->f0;
            arg0->f30 = 0;
            switch (arg2->f8) {
            case 0:
                p = arg0->f20;
                p->f4 = (p->f4 / 9) * 9;
                p = arg0->f20;
                r = p->f10;
                arg0->f24 = r->f0 * 16 * r->f4;
                q = p->fC;
                if (q != NULL) {
                    arg0->f14 = q->f0;
                    arg0->f18 = p->fC->f4;
                    arg0->f1C = p->fC->f8;
                    func_80035010((u8 *)p->fC + 0xC, arg0->f10, 0x20);
                    return;
                }
                arg0->f1C = 0;
                arg0->f18 = 0;
                arg0->f14 = 0;
                break;
            case 1:
                p = arg0->f20;
                q = p->fC;
                if (q != NULL) {
                    arg0->f14 = q->f0;
                    arg0->f18 = p->fC->f4;
                    arg0->f1C = p->fC->f8;
                    return;
                }
                arg0->f1C = 0;
                arg0->f18 = 0;
                arg0->f14 = 0;
                break;
            }
        }
    } else {
        p = arg0->f20;
        arg0->f34 = 0;
        arg0->f38 = 1;
        arg0->f30 = 0;
        if (p != NULL) {
            arg0->f3C = p->f0;
            if (p->f8 == 0) {
                q = p->fC;
                if (q != NULL) arg0->f1C = q->f8;
            } else if (p->f8 == 1) {
                q = p->fC;
                if (q != NULL) arg0->f1C = q->f8;
            }
        }
    }
}
