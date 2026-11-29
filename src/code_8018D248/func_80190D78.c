#include "common.h"

extern s32 D_8015A560;
extern s32 *D_8015A3B4[];
extern s32 *D_8015A564;

void func_80190D78(s32 a) {
    D_8015A560 = *(D_8015A564 = D_8015A3B4[a]);
}
