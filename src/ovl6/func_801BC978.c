#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0[2];
extern u8 D_800BE548[], D_800BE550[];
extern u32 D_800DD8D0[];
extern s32 *D_800DF4D0[];
extern u8 *D_800E0650[];
s32 func_800AB0F4(s32 *a);
void func_800AB120(s32 *a);
void func_800AB174(s32 *a);
void func_800AB1F0(s32 *a);
void func_800AB244(s32 *a);
void func_800AB2C0(s32 *a);
void func_800AB314(s32 *a);
void func_800AB3A0(s32 *a);
void func_800AB3F4(s32 *a);

#define G(p, a, b) { Gfx *_g = D_8004A3D0[p]++; _g->w0 = (a); _g->w1 = (b); }

#define ONE(fn) \
    G(0, 0xDB060010, (u32)D_800DF4D0[idx]); \
    if (lights != NULL) { \
        G(0, 0xDB020000, 0x18); \
        G(0, 0xDC08060A, (u32)(lights + 8)); \
        G(0, 0xDC08090A, (u32)lights); \
    } \
    fn(arg0); \
    G(0, 0xDB020000, 0x18); \
    G(0, 0xDC08060A, (u32)D_800BE550); \
    G(0, 0xDC08090A, (u32)D_800BE548);

#define TWO(fn) \
    G(0, 0xDB060010, (u32)D_800DF4D0[idx]); \
    G(1, 0xDB060010, (u32)D_800DF4D0[idx]); \
    if (lights != NULL) { \
        G(0, 0xDB020000, 0x18); \
        G(0, 0xDC08060A, (u32)(lights + 8)); \
        G(0, 0xDC08090A, (u32)lights); \
        G(1, 0xDB020000, 0x18); \
        G(1, 0xDC08060A, (u32)(lights + 8)); \
        G(1, 0xDC08090A, (u32)lights); \
    } \
    fn(arg0); \
    G(0, 0xDB020000, 0x18); \
    G(0, 0xDC08060A, (u32)D_800BE550); \
    G(0, 0xDC08090A, (u32)D_800BE548); \
    G(1, 0xDB020000, 0x18); \
    G(1, 0xDC08060A, (u32)D_800BE550); \
    G(1, 0xDC08090A, (u32)D_800BE548);

void func_801BC978(s32 *arg0) {
    s32 idx = *arg0;
    u8 *lights;
    s32 pad[2];

    if (!(D_800DD8D0[idx] & 0x40)) {
        lights = D_800E0650[idx];
        switch (func_800AB0F4(arg0)) {
        case 19:
            ONE(func_800AB120);
            break;
        case 21:
            ONE(func_800AB1F0);
            break;
        case 23:
        case 25:
            ONE(func_800AB2C0);
            break;
        case 27:
        case 29:
            ONE(func_800AB3A0);
            break;
        case 20:
            TWO(func_800AB174);
            break;
        case 22:
            TWO(func_800AB244);
            break;
        case 24:
        case 26:
            TWO(func_800AB314);
            break;
        case 28:
        case 30:
            TWO(func_800AB3F4);
            break;
        }
    }
}
