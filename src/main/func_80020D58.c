#include "common.h"

extern s32 *D_8009646C;
void func_800233F4(s32, s32, s32, s32);

void func_80020D58(s32 a, s32 b) {
    s32 v = (u8)b;
    s32 p;
    if ((b & 0xFF) >= 0x80) {
        v = 0x7F;
    }
    p = D_8009646C[a];
    if (p != 0) {
        func_800233F4(p, v & 0xFF, v, a);
    }
}
