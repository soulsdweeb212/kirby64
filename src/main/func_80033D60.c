#include "common.h"

s32 func_80033D60(void) {
    register u32 stat = *(vu32 *)0xA4800018;
    if (stat & 3) {
        return 1;
    }
    return 0;
}
