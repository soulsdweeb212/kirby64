#include "common.h"

s32 func_80031554(u16 *ptr, u16 *csum, u16 *icsum) {
    u16 data = 0;
    u32 j;
    *icsum = 0;
    *csum = *icsum;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u32)ptr + j);
        *csum += data;
        *icsum += ~data;
    }
    return 0;
}
