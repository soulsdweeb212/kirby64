#include "common.h"

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

typedef struct {
    u8 pad0[0x13];
    u8 flags;
    u8 prim[4];
    u8 env[4];
} S800ACE88;

extern Gfx *D_8004A3D0;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma0p(pkt, c, s, l) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8) | _SHIFTL((l), 0, 24); _g->words.w1 = (unsigned int)(s); }
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#define gDma2p(pkt, c, adrs, len, idx, ofs) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c),24,8)|_SHIFTL(((len)-1)/8,19,5)| _SHIFTL((ofs)/8,8,8)|_SHIFTL((idx),0,8)); _g->words.w1 = (unsigned int)(adrs); }
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define DPRGBColor(pkt, cmd, r, g, b, a) gDPSetColor(pkt, cmd, (_SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8) | _SHIFTL(r, 24, 8)))
#define gDPSetEnvColor(pkt, r, g, b, a) DPRGBColor(pkt, 0xFB, r, g, b, a)
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8) | _SHIFTL(r, 24, 8)); }

#define gDma(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }

s32 func_800ACE88(S800ACE88 *arg0, u8 arg1) {
    gDma(D_8004A3D0++, 0xE3000A01, 0);
    if (arg0->flags & 1) {
        if (arg0->flags & 2) {
            gDma(D_8004A3D0++, 0xE200001C, 0x5041C8);
            gDma(D_8004A3D0++, 0x0B000000, 0xE);
        } else {
            gDma(D_8004A3D0++, 0xE200001C, 0x503048);
            gDma(D_8004A3D0++, 0x0B000000, 0xC);
        }
    } else if (arg0->flags & 2) {
        gDma(D_8004A3D0++, 0xE200001C, 0x504240);
        gDma(D_8004A3D0++, 0x0B000000, 0xA);
    } else {
        gDma(D_8004A3D0++, 0xE200001C, 0x0F0A4000);
        gDma(D_8004A3D0++, 0x0B000000, 8);
    }
    switch (arg1) {
    case 4:
        gDPSetPrimColor(D_8004A3D0++, 0, 0, arg0->prim[0], arg0->prim[1], arg0->prim[2], arg0->prim[3]);
        gDma(D_8004A3D0++, 0xFCFFFFFF, 0xFFFDF2F9);
        break;
    case 3:
        gDPSetPrimColor(D_8004A3D0++, 0, 0, arg0->prim[0], arg0->prim[1], arg0->prim[2], arg0->prim[3]);
        gDPSetEnvColor(D_8004A3D0++, arg0->env[0], arg0->env[1], arg0->env[2], arg0->env[3]);
        gDma(D_8004A3D0++, 0xFC309661, 0x552EFF7F);
        break;
    case 2:
        gDPSetPrimColor(D_8004A3D0++, 0, 0, arg0->prim[0], arg0->prim[1], arg0->prim[2], arg0->prim[3]);
        gDma(D_8004A3D0++, 0xFC30B261, 0xFF67FFFF);
        break;
    case 0:
        gDma(D_8004A3D0++, 0xFCFFFFFF, 0xFFFCF279);
        break;
    }
}
