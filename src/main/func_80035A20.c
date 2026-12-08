#include "common.h"

typedef struct PiHandle {
    struct PiHandle *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
    u32 speed;
    struct { u32 a[0x18]; } transferInfo;
} PiHandle;

extern PiHandle *D_8003FBDC;
PiHandle D_8009A220;
void func_8002E8B0(void *, u32);
void func_80030330(s32, u32 *);
s32 func_80035360(void);
void func_80035380(s32);

PiHandle *func_80035A20(void) {
    u32 value = 0;
    s32 saveMask;

    if (D_8009A220.baseAddress == 0xB0000000) {
        return &D_8009A220;
    }
    D_8009A220.type = 0;
    D_8009A220.baseAddress = 0xB0000000;
    func_80030330(0, &value);
    D_8009A220.latency = value & 0xFF;
    D_8009A220.pulse = (value >> 8) & 0xFF;
    D_8009A220.pageSize = (value >> 16) & 0xF;
    D_8009A220.relDuration = (value >> 20) & 0xF;
    D_8009A220.domain = 0;
    D_8009A220.speed = 0;
    func_8002E8B0(&D_8009A220.transferInfo, sizeof(D_8009A220.transferInfo));
    saveMask = func_80035360();
    D_8009A220.next = D_8003FBDC;
    D_8003FBDC = &D_8009A220;
    func_80035380(saveMask);
    return &D_8009A220;
}
