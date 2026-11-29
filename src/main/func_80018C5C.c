#include "common.h"

extern u8 D_8003DF20[0x400];
extern u16 D_8003E320;

u8 func_800189B4(void) {
    D_8003E320++;
    D_8003E320 &= 0x3FF;
    return D_8003DF20[D_8003E320];
}

f32 func_800189E4(void) {
    u32 v;
    D_8003E320++;
    D_8003E320 &= 0x3FF;
    v = D_8003DF20[D_8003E320];
    return v * (1.0f / 256.0f);
}

u32 func_80018AAC(void);

s32 func_80018C5C(s32 arg0) {
    return (s32)(func_80018AAC() * arg0) / 0x10000;
}

typedef struct { f32 x, y, z; } Vec3f;

Vec3f *func_80018EEC(Vec3f *a, Vec3f *b, f32 s) {
    a->x += b->x * s;
    a->y += b->y * s;
    a->z += b->z * s;
    return a;
}
