#include "common.h"

typedef struct P { u8 p0[8]; struct P *f8; u8 pc[4]; struct P *f10; struct P *f14; } P;
P *func_8000BE90(P *a) {
    P *v, *w;
    if ((v = a->f10) != 0) return v;
    if ((v = a->f8) != 0) return v;
    while (1) {
        v = a->f14;
        if (v == (P *)1) return 0;
        w = v->f8;
        if (w != 0) return w;
        a = v;
    }
    return a;
}

void func_8000C10C(void *, s32, f32);
extern f32 D_800406A8;
void func_8000C17C(void *arg0, s32 *a1, f32 a2) {
    void *s0 = *(void **)((u8 *)arg0 + 0x3C);
    s32 *s1 = a1;
    s8 s2 = 1;
    f32 f;
    void *v;
    *(f32 *)((u8 *)arg0 + 0x40) = a2;
    if (s0 != 0) {
        f = D_800406A8;
        do {
            if (*s1 != 0) {
                func_8000C10C(s0, *s1, a2);
                ((u8 *)s0)[0x55] = s2;
                s2 = 0;
            } else {
                *(f32 *)((u8 *)s0 + 0x74) = f;
                ((u8 *)s0)[0x55] = 0;
            }
            s1++;
            v = func_8000BE90(s0);
            s0 = v;
        } while (v != 0);
    }
}
