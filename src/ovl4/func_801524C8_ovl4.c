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
    u16 near;
    u16 far;
    u8 r;
    u8 g;
    u8 b;
} FogData;

extern Gfx *D_8004A3D0[];
extern u32 D_800DF4D0[];
extern FogData D_8015A7B8;
extern s32 func_800AB0F4(s32 *);
extern void func_800143A4(s32 *);
extern void func_8001585C(s32 *);
extern void func_80014AD4(s32 *);
extern void func_80015BCC(s32 *);

#define gDPPipeSync(pkt) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gSPSegment(pkt, seg, base) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB060000 | ((seg) * 4); _g->words.w1 = (u32)(base); }
#define gSPSetGeometryMode(pkt, word) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xD9FFFFFF; _g->words.w1 = (u32)(word); }
#define gSPClearGeometryMode(pkt, word) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xD9000000 | (~(u32)(word) & 0xFFFFFF); _g->words.w1 = 0; }
#define gSPFogPosition(pkt, min, max) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB080000; \
      _g->words.w1 = ((u32)(((u32)(128000 / ((max) - (min))) & 0xFFFF) << 16) | \
                      (u32)(((u32)((500 - (min)) * 256 / ((max) - (min))) & 0xFFFF))); }
#define gDPSetOtherModeH(pkt, w0v, w1v) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (w0v); _g->words.w1 = (w1v); }
#define gDPSetFogColor(pkt, r, g, b, a) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xF8000000; \
      _g->words.w1 = ((u32)(((u32)(r) & 0xFF) << 24) | (u32)(((u32)(g) & 0xFF) << 16) | \
                      (u32)(((u32)(b) & 0xFF) << 8) | (u32)(((u32)(a) & 0xFF) << 0)); }

void func_801524C8_ovl4(s32 *arg0) {
    gDPPipeSync(D_8004A3D0[0]++);
    gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[*arg0]);
    gSPSetGeometryMode(D_8004A3D0[0]++, 0x10000);
    gSPFogPosition(D_8004A3D0[0]++, D_8015A7B8.near, D_8015A7B8.far);
    gDPSetOtherModeH(D_8004A3D0[0]++, 0xE3000A01, 0x100000);
    gDPSetOtherModeH(D_8004A3D0[0]++, 0xE200001C, 0xC8112078);
    gDPSetFogColor(D_8004A3D0[0]++, D_8015A7B8.r, D_8015A7B8.g, D_8015A7B8.b, 0xFF);
    switch (func_800AB0F4(arg0)) {
        case 0x13:
        case 0x15:
        case 0x17:
        case 0x19:
            func_800143A4(arg0);
            break;
        case 0x1B:
        case 0x1D:
            func_8001585C(arg0);
            break;
        case 0x14:
        case 0x16:
        case 0x18:
        case 0x1A:
            gDPPipeSync(D_8004A3D0[1]++);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[*arg0]);
            gSPSetGeometryMode(D_8004A3D0[1]++, 0x10000);
            gSPFogPosition(D_8004A3D0[1]++, D_8015A7B8.near, D_8015A7B8.far);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE3000A01, 0x100000);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE200001C, 0xC81049D8);
            gDPSetFogColor(D_8004A3D0[1]++, D_8015A7B8.r, D_8015A7B8.g, D_8015A7B8.b, 0xFF);
            func_80014AD4(arg0);
            gDPPipeSync(D_8004A3D0[1]++);
            gSPClearGeometryMode(D_8004A3D0[1]++, 0x10000);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE3000A01, 0);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE200001C, 0x5049D8);
            break;
        case 0x1C:
        case 0x1E:
            gDPPipeSync(D_8004A3D0[1]++);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[*arg0]);
            gSPSetGeometryMode(D_8004A3D0[1]++, 0x10000);
            gSPFogPosition(D_8004A3D0[1]++, D_8015A7B8.near, D_8015A7B8.far);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE3000A01, 0x100000);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE200001C, 0xC81049D8);
            gDPSetFogColor(D_8004A3D0[1]++, D_8015A7B8.r, D_8015A7B8.g, D_8015A7B8.b, 0xFF);
            func_80015BCC(arg0);
            gDPPipeSync(D_8004A3D0[1]++);
            gSPClearGeometryMode(D_8004A3D0[1]++, 0x10000);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE3000A01, 0);
            gDPSetOtherModeH(D_8004A3D0[1]++, 0xE200001C, 0x5049D8);
            break;
    }
    gDPPipeSync(D_8004A3D0[0]++);
    gSPClearGeometryMode(D_8004A3D0[0]++, 0x10000);
    gDPSetOtherModeH(D_8004A3D0[0]++, 0xE3000A01, 0);
    gDPSetOtherModeH(D_8004A3D0[0]++, 0xE200001C, 0x552078);
}
