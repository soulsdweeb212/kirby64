#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u16 D_80048F24;

s32 func_801554F0(void) {
    s32 *ip = D_8004A7C4;
    s32 v = 0;
    s32 *p = &D_800E98E0[*ip];
    s32 f = *p;
    if (f > 0) {
        *p = f - 1;
        return 0;
    }
    f = D_80048F24;
    if (f & 0x100) {
        v = 1;
        *p = 3;
    }
    if (f & 0x200) {
        v = -1;
        D_800E98E0[*ip] = 3;
    }
    if (f & 0x800) {
        v = 2;
        D_800E98E0[*ip] = 3;
    }
    if (f & 0x400) {
        v = -2;
        D_800E98E0[*ip] = 3;
    }
    return v;
}
