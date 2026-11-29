#include "common.h"

typedef struct E6 { s16 n; u8 f; u8 pad; s32 p4; s32 w8; s32 off[1]; } E6;
extern void func_8001E510(E6 *, s32, s32);
extern void func_8001E5C8();

typedef struct E4 { s16 p0; s16 n; } E4;
void func_8001E450(E4 *h, s32 d) {
    s32 i = 0;
    s32 *p = (s32 *)h;
    if (h->n > 0) {
        do {
            i++;
            p += 2;
            p[-1] += d;
        } while (i < h->n);
    }
}

typedef struct E5 { s16 p0; s16 n; s32 off[1]; } E5;
void func_8001E490(E5 *h, s32 x) {
    s32 i = 0;
    s32 *s0;
    if (h->n > 0) {
        s0 = (s32 *)h;
        do {
            s32 a = s0[1] + (s32)h;
            s0[1] = a;
            if (a != 0) {
                func_8001E510((E6 *)a, (s32)h, x);
            }
            i++;
            s0++;
        } while (i < h->n);
    }
}

typedef struct Hp { u32 start; u8 *ptr; u32 size; } Hp;
extern char D_80040CE0[];
extern void func_8002309C(char *);
void *func_8001E3D4(s32 a, s32 b, Hp *h, u32 n, u32 sz) {
    void *r;
    u32 end = h->start + h->size;
    u8 *p = h->ptr;
    u32 s = (n * sz + 15) & ~15;
    if (end >= (u32)(p + s)) {
        h->ptr = p + s;
        r = p;
    } else {
        func_8002309C(D_80040CE0);
        while (1) {
        }
    }
    return r;
}

void func_8001E510(E6 *h, s32 x, s32 y) {
    s32 i;
    s32 *s0;
    if (h->f == 0) {
        s32 v = h->w8;
        h->f = 1;
        if (v != 0) {
            s32 t = v + x;
            h->w8 = t;
            func_8001E5C8(t);
        }
        i = 0;
        s0 = (s32 *)h;
        if (h->n > 0) {
            do {
                s32 a = s0[3] + x;
                s0[3] = a;
                if (a != 0) {
                    func_8001E5C8(a, x, y);
                }
                i++;
                s0++;
            } while (i < h->n);
        }
    }
}
