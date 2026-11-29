#include "common.h"

void func_80003788(s32, s32, s32);
void func_800037A4(void);
void func_80002FC0(s32, s32, void (*)(void), s32);
void func_800037F0(s32 a, s32 b, s32 c, s32 d) {
    func_80003788(a, c, d);
    func_80002FC0(c, d, func_800037A4, b);
}
