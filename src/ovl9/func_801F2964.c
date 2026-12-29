#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0[2];
extern s32 *D_800DF4D0[];
extern u8 D_801F4750[], D_801F4758[], D_801F4D98[], D_801F4DA0[];
s32 func_800AB0F4(s32 *a);
void func_800AB120(s32 *a);
void func_800AB174(s32 *a);
void func_800AB1F0(s32 *a);
void func_800AB244(s32 *a);
void func_800143A4(void *arg0);
void func_80014AD4(void *arg0);
void func_8001585C(void *arg0);
void func_80015BCC(void *arg0);

#define G(p, a, b) { Gfx *_g = D_8004A3D0[p]++; _g->w0 = (a); _g->w1 = (b); }

#define ONE(fn) \
    G(0, 0xDB060010, (u32)D_800DF4D0[*arg0]); \
    G(0, 0xDB020000, 0x18); \
    G(0, 0xDC08060A, (u32)D_801F4DA0); \
    G(0, 0xDC08090A, (u32)D_801F4D98); \
    fn(arg0); \
    G(0, 0xDB020000, 0x18); \
    G(0, 0xDC08060A, (u32)D_801F4758); \
    G(0, 0xDC08090A, (u32)D_801F4750);

#define TWO(fn) \
    G(0, 0xDB060010, (u32)D_800DF4D0[*arg0]); \
    G(1, 0xDB060010, (u32)D_800DF4D0[*arg0]); \
    G(0, 0xDB020000, 0x18); \
    G(0, 0xDC08060A, (u32)D_801F4DA0); \
    G(0, 0xDC08090A, (u32)D_801F4D98); \
    G(1, 0xDB020000, 0x18); \
    G(1, 0xDC08060A, (u32)D_801F4DA0); \
    G(1, 0xDC08090A, (u32)D_801F4D98); \
    fn(arg0); \
    G(0, 0xDB020000, 0x18); \
    G(0, 0xDC08060A, (u32)D_801F4758); \
    G(0, 0xDC08090A, (u32)D_801F4750); \
    G(1, 0xDB020000, 0x18); \
    G(1, 0xDC08060A, (u32)D_801F4758); \
    G(1, 0xDC08090A, (u32)D_801F4750);

void func_801F2964(s32 *arg0) {
    switch (func_800AB0F4(arg0)) {
    case 19:
        ONE(func_800AB120);
        break;
    case 21:
        ONE(func_800AB1F0);
        break;
    case 23:
    case 25:
        ONE(func_800143A4);
        break;
    case 27:
    case 29:
        ONE(func_8001585C);
        break;
    case 20:
        TWO(func_800AB174);
        break;
    case 22:
        TWO(func_800AB244);
        break;
    case 24:
    case 26:
        TWO(func_80014AD4);
        break;
    case 28:
    case 30:
        TWO(func_80015BCC);
        break;
    }
}
