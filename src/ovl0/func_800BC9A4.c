#include "common.h"

typedef struct { u32 w0, w1; } Gw;
typedef union { Gw words; long long force; } Gfx;
extern Gfx *D_8004A3D0;
extern s32 D_800E9AA0[];
#define GW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }

void func_800BC9A4(s32 *a0) {
    Gfx *gfx = D_8004A3D0;
    if (D_800E9AA0[*a0] != 0) {
        GW(gfx++, 0xE7000000, 0);
        GW(gfx++, 0xE3000A01, 0);
        GW(gfx++, 0xE200001C, 0x0C084000);
        GW(gfx++, 0xFA000000, 0xF4D8A2FF);
        GW(gfx++, 0xFCFFFFFF, 0xFFFDF6FB);
        GW(gfx++, 0xF65002D8, 0);
        D_8004A3D0 = gfx;
    }
}
