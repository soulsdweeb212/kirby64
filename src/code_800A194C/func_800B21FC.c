#include "common.h"

typedef struct P { u8 p0[8]; struct P *f8; u8 pc[4]; struct P *f10; struct P *f14; } P;
P *func_800B1F70(P *a, P *b) {
    P *t, *v;
    v = a->f10;
    if (v != 0) return v;
    v = a->f8;
    if (v != 0) return v;
    while (1) {
        t = a->f14;
        if (b == t) return 0;
        v = t->f8;
        if (v != 0) return v;
        a = t;
    }
}

typedef struct Q { u8 p[0x18]; s32 f18; struct R *f1c; s32 f20; } Q;
typedef struct R { u8 p[8]; u8 p8[0x14]; s32 f1c; u8 q[0x198]; u8 *f1b8; } R;
extern u32 D_8004A54C;
void func_8002DB90(void *, void *);
void func_8002FBE0(void *, s32, s32, s32, void *, s32);
void func_800B1EC8(Q *a, s32 b) {
    R *r = a->f1c;
    s32 s = r->f1c;
    void *p;
    a->f20 = b;
    p = (u8 *)r + 8;
    func_8002DB90(p, a);
    func_8002FBE0(p, s, b, a->f18, r->f1b8 + (D_8004A54C >> 3) * 8, 0x33);
    ((s32 *)r->f1b8)[0xE] = 0;
    ((s32 *)r->f1b8)[0xF] = 0xFEDCBA98;
}

extern s32 D_800DD8D0[];
void func_8000B7C0(s32, s32);
void func_8000B7D8(s32, s32);
s32 func_800B1E08(s32 a0, s32 a1, s32 a2) {
    s32 *p = &D_800DD8D0[a2];
    s32 v = *p;
    s32 m = v & a0;
    s32 r = 0;
    s32 sh, sh2;
    if (m != 0 && (sh = a0 << 8, (v & sh) == 0)) {
        if (a1 != 0) {
            func_8000B7C0(a1, sh);
            v = *p;
        }
        *p = v | sh;
        r = 1;
    } else {
        sh2 = a0 << 8;
        if (m == 0 && (v & sh2)) {
            if (a1 != 0) {
                func_8000B7D8(a1, sh2);
                v = *p;
            }
            *p = v ^ sh2;
            r = 2;
        }
    }
    return r;
}

typedef struct S { u8 p[4]; struct S *f4; u8 p8[0x38]; f32 f40; } S;
extern struct { u8 p[0x3C]; S *f3c; } *D_8004A7C4;
S *func_8000BE90(S *);
void func_8000C10C(S *, s32, f32);
void func_800B21FC(s32 **a0, f32 a1) {
    S *s0 = D_8004A7C4->f3c;
    s32 *s1 = *a0;
    s8 s2 = 1;
    S *v;
    s0->f4->f40 = a1;
    if (s0 != 0) {
        do {
            if (*s1 != 0) {
                func_8000C10C(s0, *s1, a1);
                ((u8 *)s0)[0x55] = s2;
                s2 = 0;
            }
            s1++;
            v = func_8000BE90(s0);
            s0 = v;
        } while (v != 0);
    }
}
