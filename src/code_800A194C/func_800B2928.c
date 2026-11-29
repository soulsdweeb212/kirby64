#include "common.h"

typedef struct N { u8 p[0x14]; struct N *f14; u8 p18[0x28]; f32 f40, f44, f48; } N;
typedef struct { s32 f0; u8 p[0x38]; N *f3C; } G;
extern void func_8001B4AC(f32 *, f32, f32, f32);
extern void func_80030C10(f32 *);
extern void func_800340D0(f32 *, f32 *, f32 *);
extern G *D_8004A7C4;
extern f32 D_800E4550[], D_800E4710[], D_800E48D0[];

void func_800B2928(f32 *arg0, N *arg1, s32 arg2) {
    f32 m[16];
    f32 t[16];
    if (arg2 == 0xFFFF) {
        arg2 = D_8004A7C4->f0;
    }
    if (arg1 == 0) {
        arg1 = D_8004A7C4->f3C;
    }
    func_80030C10(m);
    do {
        if (arg1->f14 != (N *)1) {
            if (arg1->f40 != 1.0f || arg1->f44 != 1.0f || arg1->f48 != 1.0f) {
                func_8001B4AC(t, arg1->f40, arg1->f44, arg1->f48);
                func_800340D0(m, t, m);
            }
        } else {
            if (D_800E4550[arg2] != 1.0f || D_800E4710[arg2] != 1.0f || D_800E48D0[arg2] != 1.0f) {
                func_8001B4AC(t, D_800E4550[arg2], D_800E4710[arg2], D_800E48D0[arg2]);
                func_800340D0(m, t, m);
            }
        }
        arg1 = arg1->f14;
    } while (arg1 != (N *)1);
    arg0[0] = m[0];
    arg0[1] = m[5];
    arg0[2] = m[10];
}
