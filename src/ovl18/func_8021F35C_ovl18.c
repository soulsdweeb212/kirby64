#include "common.h"

s32 func_800A6B64(void);
s32 func_8021F304_ovl18(void);

s32 func_8021F35C_ovl18(void) {
    s32 *p1;
    s32 *p2;
    s32 sum1;
    s32 sum2;
    s32 i;

    sum1 = sum2 = 0;
    p1 = (s32 *)&func_800A6B64;
    p2 = (s32 *)&func_8021F304_ovl18;
    for (i = 0; i < 10; i++) {
        sum1 += *p1;
        sum2 += *p2;
        p1++;
        p2++;
    }
    if (sum1 != sum2) {
        return 0;
    }
    return 1;
}
