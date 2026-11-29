#include "common.h"

extern u8 D_8009793A;

void func_80023360(u8 a) {
    if (a >= 0x80) {
        a = 0x7F;
    }
    D_8009793A = a;
}
