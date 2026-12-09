#include "common.h"

typedef struct P { u8 p0[8]; struct P *f8; u8 pc[4]; struct P *f10; struct P *f14; } P;
P *func_800B1F70(P *a, P *b);

typedef struct Q { u8 p[0x18]; s32 f18; struct R *f1c; s32 f20; } Q;
typedef struct R { u8 p[8]; u8 p8[0x14]; s32 f1c; u8 q[0x198]; u8 *f1b8; } R;
extern u32 D_8004A54C;
void func_8002DB90(void *, void *);
void func_8002FBE0(void *, s32, s32, s32, void *, s32);
void func_800B1EC8(Q *a, s32 b);

extern s32 D_800DD8D0[];
void func_8000B7C0(s32, s32);
void func_8000B7D8(s32, s32);
s32 func_800B1E08(s32 a0, s32 a1, s32 a2);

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
