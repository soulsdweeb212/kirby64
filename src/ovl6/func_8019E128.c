#include "common.h"

typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

extern Gfx *D_8004A3D0[4];
extern u32 D_800DD8D0[];
extern u32 D_800DF4D0[];
extern u8 D_800BE548[];
extern u8 D_800BE550[];
s32 func_800AB0F4(s32 *);
void func_800AB120(s32 *);
void func_800AB174(s32 *);
void func_800AB1F0(s32 *);
void func_800AB244(s32 *);
void func_800143A4(s32 *);
void func_8001585C(s32 *);
void func_80014AD4(s32 *);
void func_80015BCC(s32 *);

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (u32)(s); }
#define gDma2p(pkt, c, adrs, len, idx, ofs) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL(((len) - 1) / 8, 19, 5) | _SHIFTL((ofs) / 8, 8, 8) | _SHIFTL((idx), 0, 8)); _g->words.w1 = (u32)(adrs); }
#define gSPSegment(pkt, seg, base) gDma1p(pkt, 0xDB, base, (seg) * 4, 6)
#define gSPNumLights(pkt, n) gDma1p(pkt, 0xDB, (n) * 24, 0, 2)
#define gSPLight(pkt, l, n) gDma2p(pkt, 0xDC, l, 16, 10, (n) * 24 + 24)

void func_8019E128(s32 *arg0) {
    if (D_800DD8D0[*arg0] & 0x40) {
        return;
    }
    switch (func_800AB0F4(arg0)) {
    case 0x13:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        func_800AB120(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        break;
    case 0x15:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        func_800AB1F0(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        break;
    case 0x17:
    case 0x19:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        func_800143A4(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        break;
    case 0x1B:
    case 0x1D:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        func_8001585C(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        break;
    case 0x14:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[*arg0]);
        func_800AB174(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        gSPNumLights(D_8004A3D0[1]++, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE548, 2);
        break;
    case 0x16:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[*arg0]);
        func_800AB244(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        gSPNumLights(D_8004A3D0[1]++, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE548, 2);
        break;
    case 0x18:
    case 0x1A:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[*arg0]);
        func_80014AD4(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        gSPNumLights(D_8004A3D0[1]++, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE548, 2);
        break;
    case 0x1C:
    case 0x1E:
        gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
        gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[*arg0]);
        func_80015BCC(arg0);
        gSPNumLights(D_8004A3D0[0]++, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
        gSPNumLights(D_8004A3D0[1]++, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE550, 1);
        gSPLight(D_8004A3D0[1]++, D_800BE548, 2);
        break;
    }
}
