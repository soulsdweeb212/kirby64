#include "common.h"

s32 func_80033D30(void) {
    register u32 stat = *(vu32 *)0xA4040010;
    if (stat & 0x1C) {
        return 1;
    }
    return 0;
}
