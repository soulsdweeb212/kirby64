#include "common.h"

typedef struct { u8 p0[0x54]; u32 w54; } G800299AC;
extern G800299AC *D_8003FB14;
u32 *func_80029938(s32, u32 *);

u32 *func_800299AC(s32 a, u32 *g) {
    g = func_80029938(a, g);
    g[0] = 0x0D000000; g[2] = 0x062E0000;
    g[3] = D_8003FB14->w54;
    return g + 4;
}
