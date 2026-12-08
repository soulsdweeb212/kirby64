#include "common.h"

s32 func_80038F30(void) {
    register u32 stat = *(vu32 *)0xA450000C;
    if (stat & 0x80000000) {
        return 1;
    }
    return 0;
}
