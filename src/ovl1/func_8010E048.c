#include "common.h"

typedef struct { f32 a, b, c, d; } Plane;
typedef struct { f32 x, y, z; } Vec3f_;
typedef struct { u8 pad[0x40]; Plane *planes; } Hdr;
typedef struct { Hdr *h; u8 pad[0xB4]; } HdrEnt;
typedef struct { u16 n; u16 off; } Hd;
extern HdrEnt D_8012D94C[];
extern Hdr *D_80129410;
extern void func_801057C4(Plane *, Vec3f_ *, Vec3f_ *, Vec3f_ *);

s32 func_8010E048(Hd *arg0, s32 arg1, Vec3f_ *arg2, Vec3f_ *arg3, Plane **arg4, Vec3f_ *arg5) {
    Hdr *h;
    Plane *p;
    Plane *base;
    Plane *q;
    u32 i;
    u32 j;
    s32 s1;
    s32 s2;
    f32 d1;
    f32 d2;

    if (arg1 != 0x14) {
        h = D_8012D94C[arg1].h;
    } else {
        h = D_80129410;
    }
    p = h->planes + arg0->off;
    base = p;
    for (i = 0; i < arg0->n; i++, p++) {
        d1 = p->a * arg2->x + p->b * arg2->y + p->c * arg2->z + p->d;
        d2 = p->a * arg3->x + p->b * arg3->y + p->c * arg3->z + p->d;
        if (d1 > 0.0f) {
            s1 = 1;
        } else {
            s1 = 0;
        }
        if (d2 > 0.0f) {
            s2 = 1;
        } else {
            s2 = 0;
        }
        if (s1 != s2) {
            func_801057C4(p, arg2, arg3, arg5);
            for (q = base, j = 0; j < arg0->n; j++, q++) {
                if (p != q) {
                    if (q->a * arg5->x + q->b * arg5->y + q->c * arg5->z + q->d > 0) {
                        break;
                    }
                }
            }
            if (j == arg0->n) {
                *arg4 = p;
                return 1;
            }
        }
    }
    return 0;
}
