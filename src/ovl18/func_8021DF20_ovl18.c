#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0[];
extern u32 D_8004A3F8[];
extern s32 D_800BE4EC;
extern u32 D_800DD8D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E7880[];
extern u8 D_80227440[];
void func_8001B784(void *arg0, f32 arg1, f32 arg2, f32 arg3);

#define G(a, b) { Gfx *_g = D_8004A3D0[2]++; _g->w0 = (a); _g->w1 = (b); }

void func_8021DF20_ovl18(s32 *arg0) {
    u32 mtx;

    if (!(D_800DD8D0[*arg0] & 0x40) && (D_800E7880[*arg0] == 0 || !(D_800BE4EC & 1))) {
        G(0xE7000000, 0);
        mtx = D_8004A3F8[3];
        D_8004A3F8[3] += 0x40;
        func_8001B784((void *)mtx, D_800E25D0[*arg0], D_800E2790[*arg0], D_800E2950[*arg0]);
        G(0xDA380000, mtx);
        G(0xDE000000, (u32)D_80227440);
        G(0xD8380002, 0x40);
    }
}
