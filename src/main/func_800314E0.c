#include "common.h"

u16 func_800314E0(u8 *ptr, s32 length) {
    s32 i;
    u32 sum = 0;
    u8 *tmp = ptr;

    for (i = 0; i < length; i++) {
        sum += *tmp;
        tmp++;
    }
    return sum & 0xFFFF;
}

typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_8002FA34(void *, ContStatus *);


typedef struct { u32 ctrl; } ViComRegs;
typedef struct { u8 type; ViComRegs comRegs; } ViMode;
typedef struct { s16 state; s16 retraceCount; void *framep; ViMode *modep; u32 control; } ViContext;

extern ViContext *D_8003FD64;
s32 func_80035360(void);
void func_80035380(s32);

