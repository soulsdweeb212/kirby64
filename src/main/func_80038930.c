#include "common.h"

s32 func_80038930(void) {
    register u32 stat = *(vu32 *)0xA410000C;
    if (stat & 0x100) {
        return 1;
    }
    return 0;
}
