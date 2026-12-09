#include "common.h"

extern s32 D_801ACCA0(s32, s32, f32, f32);
extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EC2E0[];

s32 func_801EF218(s32 arg0) {
    D_800EBBE0[*D_8004A7C4] = 0;
    switch (arg0) {
    case 1:
        D_800EBBE0[*D_8004A7C4] = D_801ACCA0(0xB, 0, 0.0f, 0.0f);
        D_800EBDA0[*D_8004A7C4] = D_801ACCA0(0xB, 0, 0.0f, 0.0f);
        break;
    case 2:
        D_800EBBE0[*D_8004A7C4] = D_801ACCA0(0xB, 0, 0.0f, 0.0f);
        break;
    case 3:
        D_800EBBE0[*D_8004A7C4] = D_801ACCA0(0xB, 0, 0.0f, 0.0f);
        break;
    }
    if (D_800EBBE0[*D_8004A7C4] != 0) {
        D_800EC2E0[D_800EBBE0[*D_8004A7C4]] = arg0;
        D_800E6A10[D_800EBBE0[*D_8004A7C4]] *= -1.0f;
    }
    if (D_800EBDA0[*D_8004A7C4] != 0) {
        D_800EC2E0[D_800EBDA0[*D_8004A7C4]] = arg0;
    }
    return D_800EBBE0[*D_8004A7C4];
}
