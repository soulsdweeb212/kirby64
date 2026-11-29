#include "common.h"

s32 func_8002FFA0(s32);
s32 func_80038F30(void);
extern u8 D_8003FE70;

s32 func_80038E80(s32 bufPtr, u32 size) {
    s32 bptr = bufPtr;

    if (D_8003FE70) {
        bptr = bufPtr - 0x2000;
    }
    if (((bufPtr + size) & 0x1FFF) == 0) {
        D_8003FE70 = 1;
    } else {
        D_8003FE70 = 0;
    }
    if (func_80038F30()) {
        return -1;
    }
    *(volatile u32 *)0xA4500000 = func_8002FFA0(bptr);
    *(volatile u32 *)0xA4500004 = size;
    return 0;
}
