#include "common.h"

typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
} OSPiHandle;
extern OSPiHandle *gCurrentPiHandle[];

#define IO_READ(addr) (*(vu32 *)((addr) | 0xA0000000))
#define IO_WRITE(addr, data) (*(vu32 *)((addr) | 0xA0000000) = (u32)(data))

s32 func_80036E30(OSPiHandle *pihandle, u32 devAddr, u32 *data) {
    register u32 stat;
    register u32 domain;

    stat = IO_READ(0x04600010);
    while (stat & 3) {
        stat = IO_READ(0x04600010);
    }
    domain = pihandle->domain;
    if (gCurrentPiHandle[domain] != pihandle) {
        OSPiHandle *cHandle = gCurrentPiHandle[domain];
        if (domain == 0) {
            if (cHandle->latency != pihandle->latency)
                IO_WRITE(0x04600014, pihandle->latency);
            if (cHandle->pageSize != pihandle->pageSize)
                IO_WRITE(0x0460001C, pihandle->pageSize);
            if (cHandle->relDuration != pihandle->relDuration)
                IO_WRITE(0x04600020, pihandle->relDuration);
            if (cHandle->pulse != pihandle->pulse)
                IO_WRITE(0x04600018, pihandle->pulse);
        } else {
            if (cHandle->latency != pihandle->latency)
                IO_WRITE(0x04600024, pihandle->latency);
            if (cHandle->pageSize != pihandle->pageSize)
                IO_WRITE(0x0460002C, pihandle->pageSize);
            if (cHandle->relDuration != pihandle->relDuration)
                IO_WRITE(0x04600030, pihandle->relDuration);
            if (cHandle->pulse != pihandle->pulse)
                IO_WRITE(0x04600028, pihandle->pulse);
        }
        gCurrentPiHandle[domain] = pihandle;
    }
    *data = IO_READ(pihandle->baseAddress | devAddr);
    return 0;
}
