#include "common.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} ReqFormat_F710;

extern u32 D_80098AB0[15];
extern u32 D_80098AEC;
extern u8 D_80098AF1;

void func_8002F710(u8 cmd) {
    u8 *ptr;
    ReqFormat_F710 req;
    s32 i;

    for (i = 0; i < 15; i++) {
        D_80098AB0[i] = 0;
    }
    D_80098AEC = 1;
    ptr = (u8 *)D_80098AB0;
    req.dummy = 0xFF;
    req.txsize = 1;
    req.rxsize = 3;
    req.cmd = cmd;
    req.typeh = 0xFF;
    req.typel = 0xFF;
    req.status = 0xFF;
    req.dummy1 = 0xFF;
    for (i = 0; i < D_80098AF1; i++) {
        *(ReqFormat_F710 *)ptr = req;
        ptr += sizeof(ReqFormat_F710);
    }
    *ptr = 0xFE;
}
