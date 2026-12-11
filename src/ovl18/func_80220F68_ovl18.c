#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
void func_800A4270(char *, ...);
void func_8019BC94(void);

extern char D_8022BBA0[];

void func_80220F68_ovl18(s32 arg0) {
    u8 *sp1C;
    f32 step;
    s32 count;
    s32 half;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (sp1C[0x3C] == 0) {
        return;
    }
    if (arg0 == 1) {
        D_800E6A10[*D_8004A7C4] *= -1.0f;
        sp1C[0x3C] = 0;
        func_8019BC94();
        return;
    }
    if (arg0 % 2 == 1) {
        func_800A4270(D_8022BBA0, arg0);
        arg0++;
    }
    count = sp1C[0x3C];
    half = arg0 / 2;
    if (count < half) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            step = 3.1415927f / arg0;
        } else {
            step = -(3.1415927f / arg0);
        }
        D_800E9020[*D_8004A7C4] -= step;
    } else if (half == count) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            step = 3.14159265f;
            D_800E9020[*D_8004A7C4] -= 3.1415927f / arg0;
            D_800E17D0[*D_8004A7C4] += step;
            D_800E9020[*D_8004A7C4] += step;
        } else {
            step = 3.14159265f;
            D_800E9020[*D_8004A7C4] += 3.1415927f / arg0;
            D_800E17D0[*D_8004A7C4] -= step;
            D_800E9020[*D_8004A7C4] -= step;
        }
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    } else if (count < arg0) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            step = 3.1415927f / arg0;
        } else {
            step = -(3.1415927f / arg0);
        }
        D_800E9020[*D_8004A7C4] += step;
    } else {
        D_800E9020[*D_8004A7C4] = 0.0f;
        sp1C[0x3C] = 0;
        func_8019BC94();
        return;
    }
    sp1C[0x3C]++;
}
