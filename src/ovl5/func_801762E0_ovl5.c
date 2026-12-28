#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern Gfx *D_8004A3D0;
extern u8 D_80198825;

#define GW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void func_801762E0_ovl5(s32 arg0) {
    Gfx *gdl = D_8004A3D0;

    GW(gdl++, 0xE7000000, 0);
    GW(gdl++, 0xE200001C, 0x504340);
    GW(gdl++, 0xFA000000, D_80198825 & 0xFF);
    GW(gdl++, 0xFCFFFFFF, 0xFFFDF6FB);
    GW(gdl++, 0xF64D8398, 0x28028);
    GW(gdl++, 0xE7000000, 0);
    GW(gdl++, 0xE200001C, 0x552078);
    D_8004A3D0 = gdl;
}
