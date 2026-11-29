#include "common.h"

extern s32 D_80048CF8[5];
void func_80002BD0(void *, s32, s32, s32, s32);
void func_80002F88(s32 a, s32 b, s32 c) {
    func_80002BD0(D_80048CF8, b, a, c, 1);
}
