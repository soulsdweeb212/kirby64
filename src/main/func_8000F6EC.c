#include "common.h"

extern void func_80009628(s32, u8, s32);

void func_8000F6EC(s32 a, u8 b, u8 c, u8 d) {
    if (b != 0) {
        func_80009628(a, b, 0);
    }
    if (c != 0) {
        func_80009628(a, c, 0);
    }
    if (d != 0) {
        func_80009628(a, d, 0);
    }
}
