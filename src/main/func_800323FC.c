#include "common.h"

typedef struct { u32 ctrl; } ViComRegs;
typedef struct { u8 type; ViComRegs comRegs; } ViMode;
typedef struct { s16 state; s16 retraceCount; void *framep; ViMode *modep; u32 control; } ViContext;

extern ViContext *D_8003FD64;
s32 func_80035360(void);
void func_80035380(s32);

void func_80030D80(ViMode *modep) {
    register s32 saveMask = func_80035360();

    D_8003FD64->modep = modep;
    D_8003FD64->state = 1;
    D_8003FD64->control = D_8003FD64->modep->comRegs.ctrl;
    func_80035380(saveMask);
}

u16 func_800314E0(u8 *ptr, s32 len) {
    s32 i;
    u32 sum = 0;

    for (i = 0; i < len; i++) {
        sum += *ptr++;
    }
    return sum;
}

typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_8002FA34(void *, ContStatus *);

s32 func_80032060(void *mq) {
    s32 ret = 0;
    ContStatus sdata;

    func_8002F460();
    ret = func_8002FA34(mq, &sdata);
    if (ret != 0) {
        ret = 0;
    } else {
        switch (sdata.type & 0xC000) {
        case 0x8000:
            ret = 1;
            break;
        case 0xC000:
            ret = 2;
            break;
        default:
            ret = 0;
            break;
        }
    }
    func_8002F4A4();
    return ret;
}

typedef struct PiHandle {
    struct PiHandle *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u8 pad[120 - 10];
} PiHandle;
extern PiHandle D_80098E00;
extern PiHandle D_80098E78;
#define IO_READ(addr) (*(vu32 *)(addr))

void func_800323FC(void) {
    D_80098E00.latency = IO_READ(0xA4600014);
    D_80098E00.pulse = IO_READ(0xA4600018);
    D_80098E00.pageSize = IO_READ(0xA460001C);
    D_80098E00.relDuration = IO_READ(0xA4600020);
    D_80098E00.domain = 0;
    D_80098E78.latency = IO_READ(0xA4600024);
    D_80098E78.pulse = IO_READ(0xA4600028);
    D_80098E78.pageSize = IO_READ(0xA460002C);
    D_80098E78.relDuration = IO_READ(0xA4600030);
    D_80098E78.domain = 1;
}
