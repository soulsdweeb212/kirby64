#include "common.h"

void func_80002E48(s32, s32 *, s32);

s32 func_8021F304_ovl18(void) {
    s32 buf[4];
    func_80002E48(0xF10, buf, 0x10);
    if (buf[0] != 0x4080040) {
        return 0;
    }
    if (buf[1] != 0x2081040) {
        return 0;
    }
    return 1;
}
