#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
extern struct { u32 a; Gfx *dl; } D_8004A3D0;
extern u32 D_8004A3D4;
extern s32 D_8012D920;
extern void D_8009E8F4(s32, s32, u32 *);

#define G(a, b) { Gfx *_g = D_8004A3D0.dl++; _g->w0 = (a); _g->w1 = (b); }
void func_800A7ABC(s32 arg0) {
    if (D_8012D920 != 1) {
        G(0xE7000000, 0);
        G(0xE3000A01, 0);
        G(0xE3000800, 0x800000);
        G(0xE200001C, 0x4049D8);
        D_8009E8F4(arg0, 3, &D_8004A3D4);
        G(0xE7000000, 0);
        G(0xE3001801, 0);
        G(0xE3001A01, 0x30);
        G(0xE200001C, 0x4049D8);
    }
}
