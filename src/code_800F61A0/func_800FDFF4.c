#include "common.h"

typedef union { struct { u32 w0, w1; } words; long long force; } Gfx;
extern Gfx *D_8004A3D0;
typedef struct { u8 p[0x30]; s32 f30; } X;
extern X *D_8012B9AC;

void func_800FDFF4(s32 arg0) {
    if (arg0 != D_8012B9AC->f30) {
        if (arg0 != 0) {
            { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
            { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0xE200001C; _g->words.w1 = 0x504340; }
        } else {
            { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
            { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0xE200001C; _g->words.w1 = 0x504F50; }
        }
        D_8012B9AC->f30 = arg0;
    }
}
