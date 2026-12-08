#include "common.h"

extern s32 D_800EC9F8[];

s32 func_800B9068(void) {
    s32 *p = D_800EC9F8;
    s32 *e = &D_800EC9F8[3];
    s32 sum = 0x97538642;
    if ((u32)p != (u32)e) {
        do {
            sum += *p++;
        } while (p != e);
    }
    return sum;
}
