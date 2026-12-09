#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800EA1A0[];
extern s32 D_800EA520[];

void func_801F795C_ovl8(s32 arg0) {
    s32 temp_v1;

    D_800EA520[*D_8004A7C4] = 1;
    temp_v1 = D_800EA1A0[*D_8004A7C4];
    if ((temp_v1 != 0) && (D_800DE350[temp_v1] != 0)) {
        D_800EA520[temp_v1] = 1;
    }
}
