#include "common.h"

typedef struct E6 { s16 n; u8 f; u8 pad; s32 p4; s32 w8; s32 off[1]; } E6;
void func_8001E5C8(s32, s32, s32);
void func_8001E510(E6 *a, s32 d, s32 e) {
    s32 i;
    if (a->f == 0) {
        a->f = 1;
        if (a->w8 != 0) {
            a->w8 += d;
            func_8001E5C8(a->w8, d, e);
        }
        for (i = 0; i < a->n; i++) {
            a->off[i] += d;
            if (a->off[i] != 0) {
                func_8001E5C8(a->off[i], d, e);
            }
        }
    }
}
