#include "common.h"

typedef union {
    u32 w;
    struct { u8 r, g, b, a; } c;
    f32 f;
} Val;

typedef struct N {
    struct N *next;
    u8 type;
    u8 mode;
    u8 pad6[2];
    f32 t8;
    f32 tC;
    Val v10;
    Val v14;
    f32 u18;
    f32 u1C;
} N;

typedef struct {
    u8 pad0[0x1C];
    f32 f1C, f20, f24, f28;
    u8 pad2C[0x44 - 0x2C];
    f32 f44, f48;
    u8 pad4C[0x58 - 0x4C];
    Val w58;
    u8 pad5C[4];
    Val w60, w64, w68, w6C;
    u8 pad70[0x80 - 0x70];
    u16 s80;
    u16 s82;
    f32 f84;
    f32 f88;
    u8 pad8C[0x90 - 0x8C];
    N *list;
    u8 pad94[4];
    f32 speed;
    f32 step;
} A;

void func_8000DE30(A *a) {
    f32 val;
    N *n;

    if (a->speed == -3.4028235e+38f) {
        return;
    }
    for (n = a->list; n != NULL; n = n->next) {
        if (n->mode == 0) {
            /* skip */
        } else {
            if (a->speed != -1.13427449e+38f) {
                n->tC += a->step;
            }
            if (n->type < 0x24) {
                switch (n->mode) {
                case 2:
                    val = n->v10.f + n->tC * n->u18;
                    break;
                case 3: {
                    f32 p2, t2, pt2, h, ca, cb;
                    p2 = n->t8 * n->t8;
                    t2 = n->tC * n->tC;
                    pt2 = n->t8 * t2;
                    ca = ((n->tC * t2 * p2) + (n->tC * t2 * p2)) * n->t8;
                    cb = 3.0f * t2 * p2;
                    h = (n->tC * t2 * p2) - pt2;
                    val = n->v10.f * (ca - cb + 1.0f) + n->v14.f * (cb - ca) + n->u18 * (h - pt2 + n->tC) + n->u1C * h;
                    break;
                }
                case 1:
                    if (n->t8 <= n->tC) {
                        val = n->v14.f;
                    } else {
                        val = n->v10.f;
                    }
                    break;
                }
                switch (n->type) {
                case 13: a->s80 = val; break;
                case 14: a->f1C = val; break;
                case 15: a->f20 = val; break;
                case 16: a->f24 = val; break;
                case 17: a->f28 = val; break;
                case 18: a->s82 = val; break;
                case 19: a->f44 = val; break;
                case 20: a->f48 = val; break;
                case 21: a->f84 = val; break;
                case 22: a->f88 = val; break;
                }
            } else {
                Val col;
                switch (n->mode) {
                case 2: {
                    s32 v;
                    s32 iv;
                    union { u32 w; struct { u8 b0, b1, b2, b3; } b; } c0, c1;
                    v = n->tC * n->t8 * 256.0f;
                    if (v < 0) {
                        v = 0;
                    }
                    if (v > 256) {
                        v = 256;
                    }
                    iv = 256 - v;
                    c1.w = 0;
                    c0.w = 0;
                    c0.b.b1 = n->v10.c.r;
                    c0.b.b3 = n->v10.c.g;
                    c1.b.b1 = n->v14.c.r;
                    c1.b.b3 = n->v14.c.g;
                    c0.w = iv * c0.w + c1.w * v;
                    col.c.r = c0.b.b0;
                    col.c.g = c0.b.b2;
                    c0.w = 0;
                    c0.b.b1 = n->v10.c.b;
                    c0.b.b3 = n->v10.c.a;
                    c1.b.b1 = n->v14.c.b;
                    c1.b.b3 = n->v14.c.a;
                    c0.w = iv * c0.w + c1.w * v;
                    col.c.b = c0.b.b0;
                    col.c.a = c0.b.b2;
                    break;
                }
                case 1:
                    col = (n->t8 <= n->tC) ? n->v14 : n->v10;
                    break;
                }
                switch (n->type) {
                case 37: a->w58 = col; break;
                case 38: a->w60 = col; break;
                case 39: a->w64 = col; break;
                case 40: a->w68 = col; break;
                case 41: a->w6C = col; break;
                }
            }
        }
    }
    if (a->speed == -1.13427449e+38f) {
        a->speed = -3.4028235e+38f;
    }
}
