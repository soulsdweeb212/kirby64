#include "common.h"

extern u32 D_80000308;

s32 func_80030330(u32 arg0, u32 *arg1) {
    register u32 stat;
    while (stat = *(volatile u32 *)0xA4600010, stat & 3) {
    }
    *arg1 = *(volatile u32 *)(D_80000308 | arg0 | 0xA0000000);
    return 0;
}
