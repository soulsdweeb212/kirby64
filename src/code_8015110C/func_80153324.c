#include "common.h"

extern s32 D_800BE560[];
extern u8 D_800D6BC0[];
extern u8 D_800D6BC8[];
extern s32 D_800D6B98;
extern s32 D_800D6BA8;
extern s32 func_800B9F50(s32);

s32 func_80153294(s32 a, s32 b, s32 c);

s32 func_801532CC(s32 a, s32 b);

s32 func_801532FC(s32 a);

s32 func_80153324(s32 a) {
    if (D_800D6B98 == 5 && func_801532CC(D_800D6B98, a) != 0 && D_800D6BC0[5] != 0 && D_800D6BC0[6] == 0 && func_800B9F50(0xD) == 0 && D_800D6BA8 == 0x64) {
        return 1;
    }
    return 0;
}
