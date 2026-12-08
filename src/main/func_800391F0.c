#include "common.h"

s32 func_800391F0(u32 pc) {
    register u32 status = *(vu32 *)0xA4040010;
    if (!(status & 1)) {
        return -1;
    }
    *(vu32 *)0xA4080000 = pc;
    return 0;
}
