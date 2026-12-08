#include "common.h"

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} EepWriteReq;

typedef struct {
    u32 ram[16];
} PifRam;

extern PifRam D_8009B500;

void func_8002F988(u8 address, u8 *buffer) {
    u8 *ptr = (u8 *)&D_8009B500;
    EepWriteReq req;
    s32 i;

    D_8009B500.ram[15] = 1;
    req.txsize = 10;
    req.rxsize = 1;
    req.cmd = 5;
    req.address = address;
    for (i = 0; i < 8; i++) {
        req.data[i] = *buffer++;
    }
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(EepWriteReq *)ptr = req;
    ptr += sizeof(EepWriteReq);
    *ptr = 0xFE;
}
