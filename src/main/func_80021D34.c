#include "common.h"

extern u32 D_8004A508;
u16 *func_800391B0(void);

void func_80021D34(s32 x, s32 y, s32 w, s32 h) {
    u16 *p;
    s32 i;
    s32 j;

    p = func_800391B0() + D_8004A508 * y + x;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            *p++ = 1;
        }
        p += D_8004A508 - w;
    }
}
