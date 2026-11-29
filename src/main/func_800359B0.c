#include "common.h"

typedef struct { s16 unk0; s16 unk2; s32 pad[3]; s32 unk10; s32 unk14; } Thr;
extern Thr *D_8003FD64;
u32 func_80035360(void);
void func_80035380(u32);

void func_800359B0(s32 a0, s32 a1, s32 a2) {
    register u32 mask = func_80035360();
    D_8003FD64->unk10 = a0;
    D_8003FD64->unk14 = a1;
    D_8003FD64->unk2 = a2;
    func_80035380(mask);
}
