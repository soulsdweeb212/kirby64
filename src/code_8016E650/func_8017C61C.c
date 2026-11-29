#include "common.h"

extern s32 D_8018ED3C;
extern s32 *D_800DFBD0[];
extern s32 D_801891E4[][4];
extern s32 D_80048E98;
extern s32 D_800E98E0[];
extern s32 D_8018ED08;
extern u8 D_8018EDA0;
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern s32 D_8018ED90, D_8018ED94, D_8018ED98, D_8018ED9C;
extern u8 D_8018ED38[];
extern s32 func_800AEC70();

s32 func_8017B9F4(s32 a, s32 b) {
    return D_800DFBD0[D_8018ED3C][D_801891E4[a][b]];
}

void func_8017C61C(void) {
    if (D_80048E98 > 0) {
        D_8018EDA0 = D_80048E98;
    } else {
        D_8018EDA0 = 1;
    }
    if (D_8018EDA0 < D_8018ED08) {
        D_8018ED08 = 1;
    }
    D_800E98E0[func_800AEC70(0xA, 0, 0x70)] = 9;
    D_800E98E0[func_800AEC70(0xA, 0, 0x70)] = 0xA;
}

void func_8017A670(void) {
    D_800E9C60[D_8018ED90] = 0;
    D_800E9E20[D_8018ED90] = 0;
    D_800EA1A0[D_8018ED90] = 0;
    D_800E9C60[D_8018ED94] = 0;
    D_800E9E20[D_8018ED94] = 0;
    D_800EA1A0[D_8018ED94] = 0;
    D_800E9C60[D_8018ED98] = 0;
    D_800E9E20[D_8018ED98] = 0;
    D_800EA1A0[D_8018ED98] = 0;
    D_800E9C60[D_8018ED9C] = 0;
    D_800E9E20[D_8018ED9C] = 0;
    D_800EA1A0[D_8018ED9C] = 0;
}

void func_8017A360(s32 a) {
    if (a != 0) {
        a--;
        D_8018ED38[0] = 0;
    } else {
        D_8018ED38[0] = 1;
    }
    if (a != 0) {
        D_8018ED38[1] = 0;
        a--;
    } else {
        D_8018ED38[1] = 1;
    }
    if (a != 0) {
        D_8018ED38[2] = 0;
        a--;
    } else {
        D_8018ED38[2] = 1;
    }
    if (a != 0) {
        D_8018ED38[3] = 0;
        return;
    }
    D_8018ED38[3] = 1;
}
