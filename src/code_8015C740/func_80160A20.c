#include "common.h"

extern s32 D_800EA520[];
extern s32 D_8018E030[];

s32 func_80160A20(s32 a) {
    s32 v = D_800EA520[D_8018E030[a]];
    if (v == 4 || v == 5 || v == 0xB) {
        return 0;
    }
    return 1;
}

void func_80160A70(void) {
}
