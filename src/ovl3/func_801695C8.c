#include "common.h"

extern u8 D_8018E3C0[];
extern u8 D_8018E3C8[];

s32 func_801695C8(void) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (D_8018E3C0[i] != 0 && D_8018E3C8[i] == 0) {
            n++;
        }
    }
    return n;
}
