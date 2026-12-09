#include "common.h"

typedef struct { u32 w0, w1; } Gw;
typedef union { Gw words; long long force; } Gfx;
extern Gfx *D_8004A3D0;

s32 func_800ACE1C(u8 arg0, void *arg1) {
    if (arg0 == 2) {
        { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0xE3001001; _g->words.w1 = (u32)(0x8000); }
        { Gfx *_g = (Gfx *)(D_8004A3D0++); _g->words.w0 = 0x05000017; _g->words.w1 = (u32)(arg1); }
        return 1;
    }
    return 0;
}
