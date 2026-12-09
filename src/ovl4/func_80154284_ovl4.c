#include "common.h"

extern u32 D_800DD8D0[];
extern s32 D_800DE350[];
extern s32 D_800DFF50[];
extern s32 D_8015A698;
extern s32 D_8015A69C;

s32 func_80154284_ovl4(void) {
    s32 i;

    if (D_8015A69C != 0) {
        return 0;
    }
    if (D_8015A698 == 0) {
        for (i = 0; i < 62; i++) {
            if (D_800DE350[i] != 0 && D_800DFF50[i] != -1 && !(D_800DD8D0[i] & 0xC0000000)) {
                return 0;
            }
        }
    } else if (D_8015A698 == 1) {
        return 0;
    }
    return 1;
}
