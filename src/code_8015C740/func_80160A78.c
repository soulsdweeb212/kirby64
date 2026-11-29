#include "common.h"

typedef struct { s32 a[4]; } Q;
typedef struct { s32 x, y; } P8;
extern Q D_80185FB0;
extern s32 D_8018E030[];
extern P8 D_8018E1E8[];
extern s32 *D_800DFBD0[];

s32 func_80160A78(s32 a0) {
    Q q = D_80185FB0;
    s32 i = D_8018E1E8[a0].x;
    return D_800DFBD0[D_8018E030[a0]][q.a[i]];
}
