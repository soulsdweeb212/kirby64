#include "common.h"

extern u16 D_8004A444, D_8004A446, D_8004A448;

s32 func_80005C64(void) {
    s32 v;
    if (D_8004A448 != 0) {
        v = D_8004A446;
    } else {
        v = D_8004A444;
    }
    switch (v) {
    case 1: case 3: case 5: case 7: case 9: case 13: case 15:
        v = 9;
        break;
    default:
        v = 8;
        break;
    }
    return v;
}
