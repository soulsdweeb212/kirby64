#include "common.h"

s32 func_80038930(void);
u32 func_8002FFA0(void *);

s32 func_80038880(void *bufPtr, u64 size) {
    register u32 stat;

    if (func_80038930()) {
        return -1;
    }
    *(vu32 *)0xA410000C = 1;
    do {
        stat = *(vu32 *)0xA410000C;
    } while (stat & 1);
    *(vu32 *)0xA4100000 = func_8002FFA0(bufPtr);
    *(vu32 *)0xA4100004 = func_8002FFA0(bufPtr) + size;
    return 0;
}
