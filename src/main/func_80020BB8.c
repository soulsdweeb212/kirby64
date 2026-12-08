#include "common.h"

typedef struct O { u8 pad[0x1F]; u8 v; } O;
typedef struct O2 { u8 pad[0x34]; s32 f; } O2;
extern O **D_8009646C;
extern O2 *D_80096478[];
extern u8 D_80096480;
extern u8 D_800964D3;
extern O *func_80023CB0(u16, s32, u8, s32);
extern void func_800232B0(void *, u8, u8);

void func_80020E5C(s32 a, u8 b);

s32 func_80020BE8(s32 a);

s32 func_80020BB8(s32 a) {
    if (D_80096478[a]->f == 0) {
        return 0;
    }
    return 1;
}

