#include "common.h"

typedef struct N { u8 p[0x14]; struct N *f14; u8 p18[0x18]; f32 f30, f34, f38; } N;
typedef struct { u8 p[0x3C]; N *f3C; } G;
extern f32 func_8001870C(f32, f32);
extern f32 func_8001880C(f32);
extern void func_8001BBAC(f32 (*)[4], f32, f32, f32);
extern void func_80030C10(f32 (*)[4]);
extern void func_800340D0(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
extern void func_800A4598(f32 *);
extern G *D_8004A7C4;

void func_800A4DB8(f32 *arg0, N *arg1) {
    f32 m[4][4];
    f32 t[4][4];

    if (arg1 == 0) {
        arg1 = D_8004A7C4->f3C;
    }
    func_80030C10(m);
    do {
        if (arg1->f30 != 0.0f || arg1->f34 != 0.0f || arg1->f38 != 0.0f) {
            func_8001BBAC(t, arg1->f30, arg1->f34, arg1->f38);
            func_800340D0(m, t, m);
        }
        arg1 = arg1->f14;
    } while (arg1 != (N *)1);
    arg0[1] = func_8001880C(-m[0][2]);
    if (arg0[1] == 1.5707964f || arg0[1] == -1.5707964f) {
        if (arg0[1] == 1.5707964f) {
            arg0[0] = func_8001870C(m[1][0], m[1][1]);
        } else {
            arg0[0] = func_8001870C(-m[1][0], m[1][1]);
        }
        arg0[2] = 0.0f;
    } else {
        arg0[0] = func_8001870C(m[1][2], m[2][2]);
        arg0[2] = func_8001870C(m[0][1], m[0][0]);
    }
    func_800A4598(arg0);
}
