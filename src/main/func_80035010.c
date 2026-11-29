#include "common.h"

void func_80035010(u8 *src, u8 *dst, s32 n) {
    u8 *s = src;
    u8 *d = dst;
    s32 i = 0;
    while (i < n) {
        *d++ = *s++;
        i++;
    }
}
