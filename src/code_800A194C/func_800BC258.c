#include "common.h"

extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E94;
extern s32 D_800D6EAC;
extern s32 D_800D6EB8;
extern s32 D_800D6E4C;
extern s32 D_800D6E88;

void func_800BC1FC(s32 a) {
    D_800D6E58 = (f32) a;
    D_800D6E5C = D_800D6E58;
    D_800D6EB8 = 0;
    D_800D6EAC = 0;
    D_800D6E94 = 0x1E;
}

void func_800BC258(s32 a) {
    D_800D6E4C += a;
    if (D_800D6E4C < 0) {
        D_800D6E4C = 0;
    }
    if (D_800D6E4C > 100) {
        D_800D6E4C = 100;
    }
    D_800D6E88 = D_800D6E4C;
}
