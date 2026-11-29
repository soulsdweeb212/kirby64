#include "common.h"

typedef struct N { u8 p0[0x14]; struct N *x14; f32 x18; f32 x1C, x20, x24; u8 p1[8]; f32 x30, x34, x38; u8 p2[4]; f32 x40, x44, x48; } N;
typedef struct Ctx { u8 p[0x3C]; N *x3C; } Ctx;
extern u32 *D_8004A7C4;
extern f32 D_800E4550[], D_800E4710[], D_800E48D0[];
extern f32 D_800E4010[], D_800E41D0[], D_800E4390[], D_800E25D0[], D_800E2790[], D_800E2950[];
void func_8001B4AC(f32 *, f32, f32, f32);
void func_8001B6E4(f32 *, f32, f32, f32);
void func_8001BBAC(f32 *, f32, f32, f32);
void func_80030C10(f32 *);
void func_800340D0(f32 *, f32 *, f32 *);
void func_800B2340(f32 *arg0, N *n, u32 arg2) {
    f32 m[16];
    f32 t[16];
    if (arg2 == 0xFFFF) {
        arg2 = *D_8004A7C4;
    }
    if (n == NULL) {
        n = ((Ctx *)D_8004A7C4)->x3C;
    }
    func_80030C10(m);
    do {
        if (n->x14 != (N *)1) {
            if (n->x40 != 1.0f || n->x44 != 1.0f || n->x48 != 1.0f) {
                func_8001B4AC(t, n->x40, n->x44, n->x48);
                func_800340D0(m, t, m);
            }
            if (n->x30 != 0.0f || n->x34 != 0.0f || n->x38 != 0.0f) {
                func_8001BBAC(t, n->x30, n->x34, n->x38);
                func_800340D0(m, t, m);
            }
            if (n->x1C != 0.0f || n->x20 != 0.0f || n->x24 != 0.0f) {
                func_8001B6E4(t, n->x1C, n->x20, n->x24);
                func_800340D0(m, t, m);
            }
        } else {
            if (D_800E4550[arg2] != 1.0f || D_800E4710[arg2] != 1.0f || D_800E48D0[arg2] != 1.0f) {
                func_8001B4AC(t, D_800E4550[arg2], D_800E4710[arg2], D_800E48D0[arg2]);
                func_800340D0(m, t, m);
            }
            if (D_800E4010[arg2] != 0.0f || D_800E41D0[arg2] != 0.0f || D_800E4390[arg2] != 0.0f) {
                func_8001BBAC(t, D_800E4010[arg2], D_800E41D0[arg2], D_800E4390[arg2]);
                func_800340D0(m, t, m);
            }
            if (D_800E25D0[arg2] != 0.0f || D_800E2790[arg2] != 0.0f || D_800E2950[arg2] != 0.0f) {
                func_8001B6E4(t, D_800E25D0[arg2], D_800E2790[arg2], D_800E2950[arg2]);
                func_800340D0(m, t, m);
            }
        }
        n = n->x14;
    } while (n != (N *)1);
    arg0[0] = m[12];
    arg0[1] = m[13];
    arg0[2] = m[14];
}
