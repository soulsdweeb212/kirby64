#include "common.h"

void func_800037F0(s32 a, s32 b, u8 *buf, s32 len);
void func_80003838(s32 a, s32 b) {
    u8 buf[0x400];
    func_800037F0(a, b, buf, 0x400);
}
