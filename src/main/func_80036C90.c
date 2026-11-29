#include "common.h"

typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u8 typeh; u8 typel; u8 status; u8 dummy1; } Req;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
extern u8 D_80098AF0;
extern u8 D_80098AF1;
extern PifRam D_8009A2A0;

void func_80036C90(u8 cmd) {
    u8 *ptr;
    Req r;
    s32 i;
    ptr = (u8 *)&D_8009A2A0.ramarray;
    D_80098AF0 = cmd;
    D_8009A2A0.pifstatus = 1;
    r.dummy = 255;
    r.txsize = 1;
    r.rxsize = 3;
    r.cmd = cmd;
    r.typeh = 255;
    r.typel = 255;
    r.status = 255;
    r.dummy1 = 255;
    for (i = 0; i < D_80098AF1; i++) {
        *(Req *)ptr = r;
        ptr += sizeof(Req);
    }
    *ptr = 0xFE;
}
