#include "common.h"

extern u8 D_8018E208[];
extern s32 func_80018A44(s32);

s32 func_80161974(void) {
    s32 buf[20];
    s32 n = 0;
    s32 i;
    for (i = 0; i < 20; i++) {
        if (D_8018E208[i] == 0) {
            buf[n++] = i;
        }
    }
    return buf[func_80018A44(n)];
}
