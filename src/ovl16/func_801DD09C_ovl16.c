#include "common.h"

extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
void func_8001B6E4(f32 m[4][4], f32 x, f32 y, f32 z);
void func_8001BBAC(f32 m[4][4], f32 a, f32 b, f32 c);
void func_80030C10(f32 m[4][4]);
void func_800340D0(f32 m[4][4], f32 n[4][4], f32 r[4][4]);

void func_801DD09C_ovl16(f32 *arg0, f32 *arg1) {
    f32 m[4][4];
    f32 t[4][4];

    func_80030C10(m);
    func_8001B6E4(t, arg0[0], arg0[1], arg0[2]);
    func_800340D0(m, t, m);
    func_8001BBAC(t, D_800EA6E0[0], D_800EA8A0[0], D_800EAA60[0]);
    func_800340D0(m, t, m);
    func_8001B6E4(t, D_800E25D0[0], D_800E2790[0], D_800E2950[0]);
    func_800340D0(m, t, m);
    arg1[0] = m[3][0];
    arg1[1] = m[3][1];
    arg1[2] = m[3][2];
}
