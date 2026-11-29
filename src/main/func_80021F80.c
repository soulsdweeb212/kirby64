#include "common.h"

typedef struct Sub { u8 p0[0x38]; s8 f38; } Sub;
typedef struct V { struct V *next; struct V *owner; u8 p8[0x1A]; u8 f22; u8 p23[5]; Sub *sub; u8 p2C[2]; s8 f2E; } V;
extern V *D_80097920;
extern f32 D_8003F660[];
extern char D_80040F14[], D_80040F20[];
void func_80021FA4(s32, s32, char *, s32, ...);
s32 func_80033A40(s32, s32);
void func_80021444(s32, s32, s32, s32, s32, s32);

void func_80023464(o, a)
V *o;
u8 a;
{
    V *p;
    V *n;
    if (a >= 0x80) a = 0x7F;
    o->f2E = a;
    if (o->sub != 0) o->sub->f38 = (o->f22 * a) >> 7;
    p = D_80097920;
    if (p != 0) {
        do {
            n = p->next;
            if (o == p->owner) {
                Sub *s = p->sub;
                p->f2E = a;
                if (s != 0) s->f38 = (o->f22 * a) >> 7;
            }
            p = n;
        } while (n != 0);
    }
}

void func_80022134(s32 a0, s32 a1, s32 a2, f32 *a3) {
    s32 v0 = *(s32 *)a3;
    s32 e = ((u32)(v0 & 0x7F800000) >> 23) - 0x7F;
    if ((e >= -0x7E && e < 0x80) || v0 == 0) {
        func_80021FA4(a0, a1, D_80040F14, a2, (f64)*a3);
    } else {
        func_80021FA4(a0, a1, D_80040F20, a2, v0);
    }
}

s32 func_80021F80(s32 a0, s32 a1, s32 a2) {
    return func_80033A40(a0, a1) + a2;
}

void func_80021618(s32 a0, s32 a1, f32 a2, s32 a3, s32 a4, s32 a5) {
    func_80021444(a0, a1, (s32)(D_8003F660[a4] * a2), a3, a4, a5);
}
