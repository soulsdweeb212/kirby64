#include "common.h"

s32 func_80033D60(void);

s32 func_80030650(u32 devAddr, u32 *data) {
    if (func_80033D60()) {
        return -1;
    }
    *data = *(volatile u32 *)(devAddr | 0xA0000000);
    return 0;
}
