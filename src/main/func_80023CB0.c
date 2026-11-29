#include "common.h"

typedef struct Tb { u8 p0[0x1C]; s32 *t1C; s32 *t20; u8 p24[4]; u16 n28; u16 n2A; } Tb;
extern Tb D_800978E0;
extern s32 *func_80023C48(s32);

s32 *func_80023CB0(u16 i) {
    if (i >= D_800978E0.n28) {
        return 0;
    }
    return func_80023C48(D_800978E0.t1C[i]);
}
