#include "common.h"

extern u8 D_8003DF20[0x400];
extern u16 D_8003E320;

u8 func_800189B4(void);

f32 func_800189E4(void);

u32 func_80018AAC(void);

s32 func_80018C5C(s32 arg0) {
    return (s32)(func_80018AAC() * arg0) / 0x10000;
}

typedef struct { f32 x, y, z; } Vec3f;

