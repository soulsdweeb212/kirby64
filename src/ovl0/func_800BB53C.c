#include "common.h"

typedef struct { u32 w0, w1; } G;
extern G *D_8004A3D0;
extern s32 D_800E9AA0[];
extern s32 D_800D6E54, D_800D6E90, D_8012E850;
extern s8 D_80048E9C[];
s32 func_80018AAC(s32);
s32 func_800F88A0(s32);
void func_800BB3C0(s32, s32);

#define PUT(a, b) do { G *_g = D_8004A3D0++; _g->w0 = (a); _g->w1 = (b); } while (0)

void func_800BC9A4(s32 *a0);

void func_800BC298(s32 a0);

void func_800BB53C(s32 a0, s32 a1) {
    func_800BB3C0(D_80048E9C[a0], a1);
}
