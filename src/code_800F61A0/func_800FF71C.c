#include "common.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gwords;

typedef union {
    Gwords words;
    long long force_align;
} Gfx;

typedef struct {
    u8 r, g, b, a;
} Col;

typedef struct {
    u8 pad[0x13];
    u8 f13;
    Col prim;
    Col env;
} Cl;

extern Gfx *D_8004A3D0[];

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))

#define gDPPipeSync(pkt) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gDPSetCycleType(pkt, t) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE3000A01; _g->words.w1 = (t); }
#define gDPSetRenderMode(pkt, m) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE200001C; _g->words.w1 = (m); }
#define gCmd0B(pkt, v) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0x0B000000; _g->words.w1 = (v); }
#define gDPSetColor(pkt, c, d) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) \
    { Gfx *_g = (Gfx *)(pkt); \
      _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); \
      _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#define gDPSetEnvColor(pkt, r, g, b, a) \
    gDPSetColor(pkt, 0xFB, (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)))
#define gDPSetCombine(pkt, hi, lo) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (hi); _g->words.w1 = (lo); }

void func_800FF71C(Cl *arg0, u8 arg1, u8 arg2) {
    gDPPipeSync(D_8004A3D0[0]++);
    gDPSetCycleType(D_8004A3D0[0]++, 0);
    if (arg0->f13 & 2) {
        gDPSetRenderMode(D_8004A3D0[0]++, 0x504240);
        gCmd0B(D_8004A3D0[0]++, 0xA);
    } else {
        gDPSetRenderMode(D_8004A3D0[0]++, 0x0F0A4000);
        gCmd0B(D_8004A3D0[0]++, 8);
    }
    if (arg2 & 3) {
        if (arg2 & 1) {
            gDPSetPrimColor(D_8004A3D0[0]++, 0, 0, arg0->prim.r, arg0->prim.g, arg0->prim.b, arg0->prim.a);
            gDPSetEnvColor(D_8004A3D0[0]++, arg0->env.r, arg0->env.g, arg0->env.b, arg0->env.a);
            gDPSetCombine(D_8004A3D0[0]++, 0xFC30FE61, 0x55FEF379);
        } else {
            gDPSetPrimColor(D_8004A3D0[0]++, 0, 0, arg0->prim.r, arg0->prim.g, arg0->prim.b, arg0->prim.a);
            gDPSetCombine(D_8004A3D0[0]++, 0xFC30FE61, 0xFFFFF3F9);
        }
    } else if (arg1 == 4) {
        gDPSetPrimColor(D_8004A3D0[0]++, 0, 0, arg0->prim.r, arg0->prim.g, arg0->prim.b, arg0->prim.a);
        gDPSetCombine(D_8004A3D0[0]++, 0xFCFFFFFF, 0xFFFDF2F9);
    } else {
        gDPSetCombine(D_8004A3D0[0]++, 0xFCFFFFFF, 0xFFFCF279);
    }
}
