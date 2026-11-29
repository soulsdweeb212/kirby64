#include "common.h"

extern u8 D_8018E424;

s32 func_80165D30(s32 arg0) {
    if ((arg0 >= 0x38 && arg0 < 0x40) || (arg0 >= 0 && arg0 < 8) || !(arg0 % 8) || !((arg0 + 1) % 8)) {
        return 1;
    }
    if (D_8018E424 == 2) {
        if ((arg0 >= 0x30 && arg0 < 0x38) || (arg0 >= 8 && arg0 < 0x10) || !((arg0 + 7) % 8) || !((arg0 + 2) % 8)) {
            return 1;
        }
    }
    return 0;
}
