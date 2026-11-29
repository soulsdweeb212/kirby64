#include "common.h"

typedef struct { u32 w0, w1; } G;
extern G *D_8004A3D0;
extern s32 D_800E9AA0[];
extern s32 D_800D6E54, D_800D6E90, D_8012E850;
extern s8 D_80048E9C[];
s32 func_80018AAC(s32);
s32 func_800F88A0(s32);
void func_800BD374(s32, s32);
void func_800BB3C0(s32);

void func_800BC9A4(s32 *a0) {
    G *g;
    if (D_800E9AA0[*a0] != 0) {
        g = D_8004A3D0;
        g->w0 = 0xE7000000; g->w1 = 0; g++;
        g->w0 = 0xE3000A01; g->w1 = 0; g++;
        g->w0 = 0xE200001C; g->w1 = 0x0C084000; g++;
        g->w0 = 0xFA000000; g->w1 = 0xF4D8A2FF; g++;
        g->w0 = 0xFCFFFFFF; g->w1 = 0xFFFDF6FB; g++;
        g->w0 = 0xF65002D8; g->w1 = 0; g++;
        D_8004A3D0 = g;
    }
}

void func_800BC298(s32 a0) {
    if ((func_80018AAC(a0) & 3) == 2 && func_800F88A0(a0) == 0) {
        D_800D6E54 = 0;
        D_800D6E90 = 0;
        D_8012E850 = 0;
        return;
    }
    if (a0 < 0) {
        a0 = 0;
    }
    if (a0 >= 0x24) {
        a0 = 0x23;
    }
    D_800D6E90 = a0;
    D_800D6E54 = a0;
}

void func_800BD2F4(s32 a0) {
    s32 i;
    if (a0 < 0) {
        a0 = 0;
    }
    if (a0 >= 0x1F) {
        a0 = 0x1E;
    }
    i = 0;
    do {
        if (i < a0) {
            func_800BD374(i, 1);
        } else {
            func_800BD374(i, 0);
        }
        i++;
    } while (i != 0x1E);
}

void func_800BB53C(s32 a0) {
    func_800BB3C0(D_80048E9C[a0]);
}
