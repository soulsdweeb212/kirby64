#include "common.h"

extern s32 D_800BE560[];
extern u8 D_800D6BC0[];
extern u8 D_800D6BC8[];
extern s32 D_800D6B98;
extern s32 D_800D6BA8;
extern s32 func_800B9F50(s32);

s32 func_80153294(s32 a, s32 b, s32 c);

s32 func_801532CC(s32 a, s32 b) {
    s32 r = 0;
    if (b + 1 == D_800BE560[a]) {
        return 1;
    }
    return r;
}


