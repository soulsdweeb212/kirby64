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



