#include "common.h"

typedef struct { u8 p0[4]; u32 mask; u8 p8[8]; u32 delta; s32 flag; u8 p18[0xA0]; u32 t[16]; } X;

s32 func_80025DE8(X *arg0, u32 *arg1) {
    s32 i;
    u32 min = 0xFFFFFFFF;
    u32 d = arg0->delta;

    if (arg0->mask == 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if ((arg0->mask >> i) & 1) {
            if (arg0->flag != 0) {
                arg0->t[i] -= d;
            }
            if (arg0->t[i] < min) {
                min = arg0->t[i];
            }
        }
    }
    arg0->flag = 0;
    *arg1 = min;
    return 1;
}
