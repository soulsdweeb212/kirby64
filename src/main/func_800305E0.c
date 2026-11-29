#include "common.h"

typedef struct { u16 state; } ViCtx;
u32 func_80035360(void);
void func_80035380(u32);
extern ViCtx *D_8003FD64;

void func_800305E0(u8 active) {
    register u32 saveMask = func_80035360();
    if (active) {
        D_8003FD64->state |= 0x20;
    } else {
        D_8003FD64->state &= ~0x20;
    }
    func_80035380(saveMask);
}
