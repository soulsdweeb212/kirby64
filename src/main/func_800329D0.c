#include "common.h"

s32 func_8002FFA0(void *);
extern u32 D_80000308;

#define IO_READ(addr) (*(vu32 *)(addr))
#define IO_WRITE(addr, data) (*(vu32 *)(addr) = (u32)(data))

s32 func_800329D0(s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    register u32 stat;

    while (stat = IO_READ(0xA4600010), stat & 3) {
    }
    IO_WRITE(0xA4600000, func_8002FFA0(dramAddr));
    IO_WRITE(0xA4600004, (D_80000308 | devAddr) & 0x1FFFFFFF);
    switch (direction) {
    case 0:
        IO_WRITE(0xA460000C, size - 1);
        break;
    case 1:
        IO_WRITE(0xA4600008, size - 1);
        break;
    default:
        return -1;
    }
    return 0;
}
