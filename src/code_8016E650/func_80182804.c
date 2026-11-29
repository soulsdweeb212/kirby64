#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
extern s32 *D_8004A7C4;
extern s32 D_800D6B6C;
extern f32 D_800E41D0[];
extern s32 D_8018A4DC[];
extern s32 D_8018A4EC[][2];
extern s32 D_8018A50C[][2];

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void func_80182804(s32 arg0, s32 arg1) {
    func_800A9864(D_8018A4DC[arg1], 0x1869F, 0x10);
    switch (D_800D6B6C) {
    case 1:
        func_800AA018(D_8018A50C[arg1][0]);
        func_800AA018(D_8018A50C[arg1][1]);
        break;
    case 2:
        func_800AA018(D_8018A4EC[arg1][0]);
        func_800AA018(D_8018A4EC[arg1][1]);
        break;
    }
    while (1) {
        D_800E41D0[*D_8004A7C4] += 0.00875856541f;
        if (D_800E41D0[*D_8004A7C4] >= 8.75997689e-38f) {
            D_800E41D0[*D_8004A7C4] -= 8.75997689e-38f;
        }
        func_8000B6BC(1);
    }
}
