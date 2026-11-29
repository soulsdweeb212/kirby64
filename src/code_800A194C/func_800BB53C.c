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

void func_800BC9A4(s32 *a0) {
    if (D_800E9AA0[*a0] != 0) {
        PUT(0xE7000000, 0);
        PUT(0xE3000A01, 0);
        PUT(0xE200001C, 0x0C084000);
        PUT(0xFA000000, 0xF4D8A2FF);
        PUT(0xFCFFFFFF, 0xFFFDF6FB);
        PUT(0xF65002D8, 0);
    }
}

void func_800BC298(s32 a0) {
    if ((func_80018AAC(a0) & 3) == 2 && func_800F88A0(a0) == 0) {
        D_8012E850 = D_800D6E90 = D_800D6E54 = 0;
        return;
    }
    if (a0 < 0) {
        a0 = 0;
    }
    if (a0 >= 0x24) {
        a0 = 0x23;
    }
    D_800D6E54 = D_800D6E90 = a0;
}

void func_800BB53C(s32 a0, s32 a1) {
    func_800BB3C0(D_80048E9C[a0], a1);
}
