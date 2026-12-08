#include "common.h"

typedef struct { u8 dummy, txsize, rxsize, cmd, typeh, typel, status, dummy1; } EepReq;
typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
typedef struct { u32 ram[15]; u32 status; } PifRam;
extern s32 func_800304E0(s32, void *);
extern s32 func_8002D500(void *, void *, s32);
extern u8 D_80098AF0;
extern PifRam D_8009B500;

s32 func_8002FA34(void *mq, ContStatus *data) {
    s32 ret;
    s32 i;
    u8 *ptr;
    EepReq req;

    for (i = 0; i < 16; i++) {
        ((u32 *)&D_8009B500)[i] = 0;
    }
    D_8009B500.status = 1;
    ptr = (u8 *)&D_8009B500;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    req.dummy = 0xFF;
    req.txsize = 1;
    req.rxsize = 3;
    req.cmd = 0;
    req.typeh = 0xFF;
    req.typel = 0xFF;
    req.status = 0xFF;
    req.dummy1 = 0xFF;
    *(EepReq *)ptr = req;
    ptr += sizeof(EepReq);
    *ptr = 0xFE;
    func_800304E0(1, &D_8009B500);
    func_8002D500(mq, NULL, 1);
    D_80098AF0 = 0xFE;
    ret = func_800304E0(0, &D_8009B500);
    func_8002D500(mq, NULL, 1);
    if (ret != 0) {
        return ret;
    }
    ptr = (u8 *)&D_8009B500;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    req = *(EepReq *)ptr;
    data->errnum = (req.rxsize & 0xC0) >> 4;
    data->type = (req.typel << 8) | req.typeh;
    data->status = req.status;
    if (data->errnum != 0) {
        return data->errnum;
    }
    return 0;
}
