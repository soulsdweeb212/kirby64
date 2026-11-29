#include "common.h"

typedef struct {
    u16 state;
    u8 pad[0x22];
    f32 y;
} ViCtx;

u32 func_80035360(void);
void func_80035380(u32);
extern ViCtx *D_8003FD64;

void func_80038E20(f32 value) {
    register u32 saveMask = func_80035360();

    D_8003FD64->y = value;
    D_8003FD64->state |= 4;
    func_80035380(saveMask);
}
