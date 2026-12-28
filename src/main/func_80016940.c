#include "common.h"

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } Vp_t;
typedef union { Vp_t vp; long long force_align[2]; } Vp;

typedef struct {
    u8 pad0[8];
    Vp vp;
    u8 pad18[0x80 - 0x18];
    s32 flags;
    s32 fillColor;
} Camera80016940;

extern u16 D_8004A446;
extern s16 D_8004A448;
extern s32 D_8004A500;
extern s32 D_8004A504;
extern s32 D_8004A508;
extern s32 D_8004A50C;
extern s32 D_8003DF10;
extern s32 D_8003DF14;
extern s32 D_8003DF18;
extern s32 D_8003DF1C;
s32 func_800078F0(s32);
void func_80005DE4(Gfx **, u16);

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define gSPViewport(pkt, v) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDC080008; _g->words.w1 = (u32)(v); }
#define gDPSetScissor(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0xED, 24, 8) | _SHIFTL((int)((float)(ulx)*4.0F), 12, 12) | _SHIFTL((int)((float)(uly)*4.0F), 0, 12); \
    _g->words.w1 = _SHIFTL((int)((float)(lrx)*4.0F), 12, 12) | _SHIFTL((int)((float)(lry)*4.0F), 0, 12); }
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xE7, 24, 8); _g->words.w1 = 0; }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8); \
    _g->words.w1 = (u32)(data); }
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xE3, 20, 2, type)
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xE2, 3, 29, (c0) | (c1))
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0xFF, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); \
    _g->words.w1 = (u32)(i); }
#define gDPSetFillColor(pkt, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF7, 24, 8); _g->words.w1 = (u32)(d); }
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10); \
    _g->words.w1 = _SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10); }

void func_80016940(Gfx **dlist, Camera80016940 *cam, s32 mode) {
    Gfx *gdl = *dlist;
    Vp_t *vp = &cam->vp.vp;
    s32 ulx, uly, lrx, lry;
    if ((mode == 0 || mode == 1) && (cam->flags & 0x20)) {
        func_80005DE4(dlist, D_8004A446);
        D_8004A448 = 1;
        gdl = *dlist;
    }
    gSPViewport(gdl++, vp);
    ulx = vp->vtrans[0] / 4 - vp->vscale[0] / 4;
    uly = vp->vtrans[1] / 4 - vp->vscale[1] / 4;
    lrx = vp->vtrans[0] / 4 + vp->vscale[0] / 4;
    lry = vp->vtrans[1] / 4 + vp->vscale[1] / 4;
    if (ulx < D_8004A508 / 320 * D_8003DF18) {
        ulx = D_8004A508 / 320 * D_8003DF18;
    }
    if (uly < D_8004A50C / 240 * D_8003DF10) {
        uly = D_8004A50C / 240 * D_8003DF10;
    }
    if (lrx > D_8004A508 - D_8004A508 / 320 * D_8003DF1C) {
        lrx = D_8004A508 - D_8004A508 / 320 * D_8003DF1C;
    }
    if (lry > D_8004A50C - D_8004A50C / 240 * D_8003DF14) {
        lry = D_8004A50C - D_8004A50C / 240 * D_8003DF14;
    }
    gDPSetScissor(gdl++, ulx, uly, lrx, lry);
    lrx--;
    lry--;
    if (cam->flags & 1) {
        gDPPipeSync(gdl++);
        gDPSetCycleType(gdl++, 0x300000);
        gDPSetRenderMode(gdl++, 0, 0);
        gDPSetColorImage(gdl++, 0, 2, D_8004A508, D_8004A500);
        gDPSetFillColor(gdl++, 0xFFFCFFFC);
        gDPFillRectangle(gdl++, ulx, uly, lrx, lry);
    }
    gDPPipeSync(gdl++);
    gDPSetColorImage(gdl++, 0, D_8004A504, D_8004A508, 0x0F000000);
    if (cam->flags & 2) {
        gDPSetCycleType(gdl++, 0x300000);
        gDPSetRenderMode(gdl++, 0, 0);
        gDPSetFillColor(gdl++, func_800078F0(cam->fillColor));
        gDPFillRectangle(gdl++, ulx, uly, lrx, lry);
    }
    gDPPipeSync(gdl++);
    gDPSetCycleType(gdl++, 0);
    if (mode == 0 || mode == 2) {
        gDPSetRenderMode(gdl++, 0x552078, 0);
    } else {
        gDPSetRenderMode(gdl++, 0x5049D8, 0);
    }
    *dlist = gdl;
}
