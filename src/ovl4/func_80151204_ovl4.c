#include "common.h"

typedef struct { u32 w0, w1; } Gfx8018D344;
extern struct { u32 a; Gfx8018D344 *dl; } D_8004A3D0;
extern u32 D_8004A3D4;
extern void D_8009E8F4(s32, s32, u32 *);

#define G(a, b) { Gfx8018D344 *_g = D_8004A3D0.dl++; _g->w0 = (a); _g->w1 = (b); }
void func_80151204_ovl4(s32 arg0) {
    G(0xE7000000, 0);
    G(0xE200001C, 0x504B50);
    D_8009E8F4(arg0, 2, &D_8004A3D4);
    G(0xE7000000, 0);
    G(0xE3001801, 0);
    G(0xE3001A01, 0x30);
    G(0xE200001C, 0x5049D8);
}
