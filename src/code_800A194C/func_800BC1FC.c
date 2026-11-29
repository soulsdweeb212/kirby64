#include "common.h"

extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E94;
extern s32 D_800D6EAC;
extern s32 D_800D6EB8;

void func_800BC1FC(s32 arg0) {
    D_800D6E5C = D_800D6E58 = arg0;
    D_800D6EAC = D_800D6EB8 = 0;
    D_800D6E94 = 0x1E;
}
