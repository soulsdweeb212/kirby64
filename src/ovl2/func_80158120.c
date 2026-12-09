#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u16 D_80048F24;
s32 func_80158120(void) {
    s32 r = 0;

    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4] = D_800E98E0[*D_8004A7C4] - 1;
        return 0;
    }
    if (D_80048F24 & 0x100) {
        r = 1;
    }
    if (D_80048F24 & 0x200) {
        r = -1;
    }
    return r;
}

