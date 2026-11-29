#include "common.h"

s32 func_80033D60(void);

s32 func_80038830(u32 devAddr, u32 data) {
    if (func_80033D60()) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000) = data;
    return 0;
}
