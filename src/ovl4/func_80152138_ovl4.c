#include "common.h"

typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; } Ambient_t;
typedef struct { u8 col[3]; s8 pad1; u8 colc[3]; s8 pad2; s8 dir[3]; s8 pad3; } Light_t;
typedef union { Ambient_t l; long long force_align[1]; } Ambient;
typedef union { Light_t l; long long force_align[2]; } Light;
typedef struct { Ambient a; Light l[1]; } Lights1;

extern Gfx *D_8004A3D0[4];
extern u32 D_800DF4D0[];
extern Lights1 *D_8015A670;
s32 func_800AB0F4(s32 *);
void func_800143A4(s32 *);
void func_8001585C(s32 *);
void func_80014AD4(s32 *);
void func_80015BCC(s32 *);

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (u32)(s); }
#define gDma2p(pkt, c, adrs, len, idx, ofs) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL(((len) - 1) / 8, 19, 5) | _SHIFTL((ofs) / 8, 8, 8) | _SHIFTL((idx), 0, 8)); _g->words.w1 = (u32)(adrs); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPSegment(pkt, seg, base) gDma1p(pkt, 0xDB, base, (seg) * 4, 6)
#define gSPNumLights(pkt, n) gDma1p(pkt, 0xDB, (n) * 24, 0, 2)
#define gSPLight(pkt, l, n) gDma2p(pkt, 0xDC, l, 16, 10, (n) * 24 + 24)
#define gSPSetLights1(pkt, name) { gSPNumLights(pkt, 1); gSPLight(pkt, &(name).l[0], 1); gSPLight(pkt, &(name).a, 2) }
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define gDPSetEnvColor(pkt, r, g, b, a) gDPSetColor(pkt, 0xFB, (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)))

void func_80152138_ovl4(s32 *arg0, Lights1 *arg1) {
    s32 id = *arg0;

    gDPPipeSync(D_8004A3D0[0]++);
    gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
    gSPSetLights1(D_8004A3D0[0]++, *arg1);
    gDPSetEnvColor(D_8004A3D0[0]++, arg1->l[0].l.col[0], arg1->l[0].l.col[1], arg1->l[0].l.col[2], 0xFF);
    switch (func_800AB0F4(arg0)) {
    case 0x13:
    case 0x15:
    case 0x17:
    case 0x19:
        func_800143A4(arg0);
        break;
    case 0x1b:
    case 0x1d:
        func_8001585C(arg0);
        break;
    case 0x14:
    case 0x16:
    case 0x18:
    case 0x1a:
        gDPPipeSync(D_8004A3D0[1]++);
        gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[id]);
        gSPSetLights1(D_8004A3D0[1]++, *arg1);
        gDPSetEnvColor(D_8004A3D0[1]++, arg1->l[0].l.col[0], arg1->l[0].l.col[1], arg1->l[0].l.col[2], 0xFF);
        func_80014AD4(arg0);
        gDPPipeSync(D_8004A3D0[1]++);
        gSPLight(D_8004A3D0[1]++, &D_8015A670->l[0], 1);
        break;
    case 0x1c:
    case 0x1e:
        gDPPipeSync(D_8004A3D0[1]++);
        gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[id]);
        gSPSetLights1(D_8004A3D0[1]++, *arg1);
        gDPSetEnvColor(D_8004A3D0[1]++, arg1->l[0].l.col[0], arg1->l[0].l.col[1], arg1->l[0].l.col[2], 0xFF);
        func_80015BCC(arg0);
        gDPPipeSync(D_8004A3D0[1]++);
        gSPLight(D_8004A3D0[1]++, &D_8015A670->l[0], 1);
        break;
    }
    gDPPipeSync(D_8004A3D0[0]++);
    gSPLight(D_8004A3D0[0]++, &D_8015A670->l[0], 1);
}
