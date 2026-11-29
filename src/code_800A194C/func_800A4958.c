#include "common.h"

typedef struct N { u8 p[0x14]; struct N *f14; u8 p18[4]; f32 f1C, f20, f24; u8 p28[8]; f32 f30, f34, f38; u8 p3C[4]; f32 f40, f44, f48; } N;
typedef struct { u8 p[0x3C]; N *f3C; } G;
extern void func_8001B4AC(f32 *, f32, f32, f32);
extern void func_8001B6E4(f32 *, f32, f32, f32);
extern void func_8001BBAC(f32 *, f32, f32, f32);
extern void func_80030C10(f32 *);
extern void func_80034030(f32 *, f32, f32, f32, f32 *, f32 *, f32 *);
extern void func_800340D0(f32 *, f32 *, f32 *);
extern G *D_8004A7C4;

void func_800A4958(f32 *arg0, N *arg1, f32 *arg2) {
    f32 m[16];
    f32 t[16];
    if (arg1 == 0) {
        arg1 = D_8004A7C4->f3C;
    }
    func_80030C10(m);
    do {
        if (arg1->f40 != 1.0f || arg1->f44 != 1.0f || arg1->f48 != 1.0f) {
            func_8001B4AC(t, arg1->f40, arg1->f44, arg1->f48);
            func_800340D0(m, t, m);
        }
        if (arg1->f30 != 0.0f || arg1->f34 != 0.0f || arg1->f38 != 0.0f) {
            func_8001BBAC(t, arg1->f30, arg1->f34, arg1->f38);
            func_800340D0(m, t, m);
        }
        if (arg1->f1C != 0.0f || arg1->f20 != 0.0f || arg1->f24 != 0.0f) {
            func_8001B6E4(t, arg1->f1C, arg1->f20, arg1->f24);
            func_800340D0(m, t, m);
        }
        arg1 = arg1->f14;
    } while (arg1 != (N *)1);
    func_80034030(m, arg2[0], arg2[1], arg2[2], &arg0[0], &arg0[1], &arg0[2]);
}
