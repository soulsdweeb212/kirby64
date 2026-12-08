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

void func_800BC9A4(s32 *a0);

void func_800BC298(s32 a0);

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

