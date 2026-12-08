#include "common.h"

s32 func_8002FFA0(s32);
s32 func_80033D30(void);

s32 func_80030450(s32 direction, u32 devAddr, s32 dramAddr, u32 size) {
    if (func_80033D30()) {
        return -1;
    }
    *(vu32 *)0xA4040000 = devAddr;
    *(vu32 *)0xA4040004 = func_8002FFA0(dramAddr);
    if (direction == 0) {
        *(vu32 *)0xA404000C = size - 1;
    } else {
        *(vu32 *)0xA4040008 = size - 1;
    }
    return 0;
}
