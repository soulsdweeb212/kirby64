#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern G *D_8004A3D0;

typedef struct { u8 p0[2]; s16 f2; u8 p1[0xE]; s16 f12; u8 p2[0xE]; s16 f22; u8 p3[0xE]; s16 f32; } V;
void func_800FDA40(V *arg0, f32 arg1, f32 arg2) {
    s32 t1 = (s32)arg1;
    s32 t0 = (s32)arg2;
    V *v = arg0;
    G *g;
    arg0->f22 = t1;
    arg0->f32 = t1;
    arg0->f2 = t0;
    arg0->f12 = t0;
    g = D_8004A3D0;
    D_8004A3D0 = g + 1;
    g->w1 = (u32)v;
    g->w0 = 0x01004008;
    g = D_8004A3D0;
    D_8004A3D0 = g + 1;
    arg0 = (V *)((u8 *)arg0 + 0x30);
    g->w1 = 0x402;
    g->w0 = 0x06040602;
}

extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 func_800FD9D4();
s32 func_800FD968(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 r = func_800FD9D4(arg0);
    if (r != -1) {
        D_800E25D0[r] = arg1;
        D_800E2790[r] = arg2;
        D_800E2950[r] = arg3;
    }
    return r;
}

typedef struct { u8 p[0x1C]; f32 f1C; u8 q[4]; f32 f24; u8 r[0xC]; f32 f34; u8 s[8]; f32 f40; u8 t[4]; f32 f48; } O;
typedef struct { u8 p[4]; f32 f4; u8 q[4]; f32 fC; f32 f10; u8 r[8]; f32 f1C; } S;
extern s32 func_80011180(G **, void *, s32 *, void *);
void func_800FDF88(O *arg0, S *arg1, s32 *arg2) {
    f32 t = arg1->f10 / 20.0f;
    arg0->f48 = t;
    arg0->f40 = t;
    arg0->f1C = arg1->f4;
    arg0->f24 = arg1->fC;
    arg0->f34 = arg1->f1C;
    *arg2 = func_80011180(&D_8004A3D0, arg0, arg2, arg1);
}

typedef struct { u8 p[0x30]; s32 f30; } X;
typedef struct { u8 p[0x58]; X *x; } Y;
extern Y func_8012B954;
void func_800FDFF4(s32 arg0) {
    X **pp = (X **)((u8 *)&func_8012B954 + 0x58);
    G *g;
    if (arg0 != (*pp)->f30) {
        if (arg0 != 0) {
            g = D_8004A3D0;
            D_8004A3D0 = g + 1;
            g->w1 = 0;
            g->w0 = 0xE7000000;
            g = D_8004A3D0;
            D_8004A3D0 = g + 1;
            g->w0 = 0xE200001C;
            g->w1 = 0x504340;
        } else {
            g = D_8004A3D0;
            D_8004A3D0 = g + 1;
            g->w1 = 0;
            g->w0 = 0xE7000000;
            g = D_8004A3D0;
            D_8004A3D0 = g + 1;
            g->w0 = 0xE200001C;
            g->w1 = 0x504F50;
        }
        (*pp)->f30 = arg0;
    }
}
