#include "common.h"

void *func_80033A40(void *s1, const void *s2, u32 n) {
    unsigned char *su1 = (unsigned char *)s1;
    const unsigned char *su2 = (const unsigned char *)s2;
    while (n > 0) {
        *su1++ = *su2++;
        n--;
    }
    return s1;
}
