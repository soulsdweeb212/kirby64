#include "common.h"

extern u8 D_8018E424;
extern u8 D_8018E425;

s32 func_80166D48(s32 arg0) {
    if (D_8018E425 == 2) {
        if ((arg0 >= 0 && arg0 < 0x10) || (arg0 >= 0x30 && arg0 < 0x40) || arg0 % 8 == 0 || arg0 % 8 == 1 || arg0 % 8 == 6 || arg0 % 8 == 7) {
            return 1;
        }
        return 0;
    }
    if (D_8018E424 == 2) {
        if ((arg0 >= 0 && arg0 < 8) || (arg0 >= 0x38 && arg0 < 0x40) || arg0 % 8 == 0 || arg0 % 8 == 7) {
            return 1;
        }
        return 0;
    }
    return 0;
}
