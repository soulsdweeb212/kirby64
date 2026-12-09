#include "common.h"

extern s32 D_800EA1A0[];
extern u8 D_8018ED38[];
extern s32 D_8018ED90[];

s32 func_8017A588(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_8018ED38[i] == 0 && D_800EA1A0[D_8018ED90[i]] == 0) {
            return 0;
        }
    }
    return 1;
}
