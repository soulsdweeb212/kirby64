#include "common.h"

extern u8 D_800D6BC5;
extern u8 D_800D6BC8[24];

s32 func_800B9E4C(void) {
    s32 i;
    s32 count = 0;

    for (i = 0; i < 24; i++) {
        if (D_800D6BC8[i] & 1) {
            count++;
        }
        if (D_800D6BC8[i] & 2) {
            count++;
        }
        if (D_800D6BC8[i] & 4) {
            count++;
        }
    }
    if (count < 66) {
        return 0;
    }
    if (D_800D6BC5 != 0) {
        return 1;
    }
    return 0;
}
