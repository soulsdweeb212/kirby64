#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
extern void (*D_8003DD30)(Gfx **);
extern Gfx D_8003DD78[];
extern u32 D_8004A500;
extern s32 D_8004A508;
extern s32 D_8004A50C;
extern u8 D_8004A530[];
void func_80005378(Gfx **);
void func_80007C9C(void *);

#define GFX2(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
#define SC(v) ((((s32)((f32)(v) * 4.0f)) & 0xFFF))

void func_80007CF4(Gfx **arg0) {
    Gfx *g = *arg0;

    GFX2(g++, 0xDB060000, 0);
    func_80005378(&g);
    GFX2(g++, 0xFE000000, D_8004A500);
    func_80007C9C(D_8004A530);
    GFX2(g++, 0xDE000000, D_8003DD78);
    GFX2(g++,
         0xED000000 | (SC(10.0f * (D_8004A508 / 320)) << 12) | SC(10.0f * (D_8004A50C / 240)),
         (SC(D_8004A508 - 10.0f * (D_8004A508 / 320)) << 12) | SC(D_8004A50C - 10.0f * (D_8004A50C / 240)));
    if (D_8003DD30 != NULL) {
        D_8003DD30(&g);
    }
    *arg0 = g;
}
