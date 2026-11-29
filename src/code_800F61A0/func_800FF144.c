#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern G *D_8004A3D0;
void func_800FE0AC(f32 arg0, f32 arg1) {
    f32 d = arg1 - arg0;
    f32 v = d;
    G *g;
    if (d >= 80.0f) {
        g = D_8004A3D0;
        D_8004A3D0 = g + 1;
        g->w1 = 0xFF;
        g->w0 = 0xFA000000;
        return;
    }
    if (d < 0.0f) {
        v = 0.0f;
    }
    g = D_8004A3D0;
    D_8004A3D0 = g + 1;
    g->w0 = 0xFA000000;
    g->w1 = (s32)(v / 80.0f * 255.0f) & 0xFF;
}

extern s32 *D_8004A7C4;
extern u16 D_800E77A0[];
extern u8 D_801244DC[];
extern u8 D_801244A4[];
extern s32 func_80199568();
extern s32 func_800A447C(u16, s32, void *);

void func_800FD03C(s32 arg0) {
    func_80199568(arg0);
    func_800A447C(D_800E77A0[*D_8004A7C4], 0x2C, D_801244DC);
}

void func_800FCFF0(s32 arg0) {
    func_80199568(arg0);
    func_800A447C(D_800E77A0[*D_8004A7C4], 0xE, D_801244A4);
}

extern void *func_800FF0FC();
extern s32 func_800FF12C(void *);
extern void *func_80009C38(s32, s32);
extern s32 func_80009628(void *, s32, s32, void *);
typedef struct { u8 p[0x44]; s32 f44; } Y;
extern Y func_8012B954;
typedef struct { u8 p[0x20]; u8 f20; u8 q[3]; void *f24; } A;
typedef struct { u8 p[0x84]; A *f84; } B;
A *func_800FF144(void) {
    A *a;
    B *b;
    a = func_800FF0FC();
    if (a == 0) {
        return 0;
    }
    b = func_80009C38(func_8012B954.f44, 0);
    if (b == 0) {
        func_800FF12C(a);
        return 0;
    }
    func_80009628(b, 0x1C, 0, a);
    b->f84 = a;
    a->f20 = 0;
    a->f24 = b;
    return a;
}
