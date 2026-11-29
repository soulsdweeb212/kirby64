#include "common.h"

typedef struct { s32 quot; s32 rem; } Dv;

u32 func_80038970(void) {
    return *(volatile u32 *)0xA4040010;
}

Dv func_80038500(s32 n, s32 d) {
    Dv r;
    r.quot = n / d;
    r.rem = n - d * r.quot;
    if (r.quot < 0 && r.rem > 0) {
        r.quot++;
        r.rem -= d;
    }
    return r;
}

extern u32 func_8002FFA0(u32);
extern s32 func_80038930(void);
s32 func_80038880(u32 a, u32 b, u64 len) {
    u32 stat;
    if (func_80038930()) {
        return -1;
    }
    *(volatile u32 *)0xA410000C = 1;
    do {
        stat = *(volatile u32 *)0xA410000C;
    } while (stat & 1);
    *(volatile u32 *)0xA4100000 = func_8002FFA0(a);
    *(volatile u32 *)0xA4100004 = func_8002FFA0(a) + len;
    return 0;
}
