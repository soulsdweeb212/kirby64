#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } Vp;
typedef struct { u8 pad[8]; Vp vp; u8 pad2[0x80 - 0x18]; u32 unk80; } Cam;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma2p(pkt, c, adrs, len, idx, ofs) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (_SHIFTL((c),24,8)|_SHIFTL(((len)-1)/8,19,5)|_SHIFTL((ofs)/8,8,8)|_SHIFTL((idx),0,8)); _g->w1 = (u32)(adrs); }
#define gSPViewport(pkt, v) gDma2p((pkt), 0xDC, (v), sizeof(Vp), 8, 0)
#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)pkt; _g->w0 = _SHIFTL(0xED, 24, 8) | _SHIFTL((int)((float)(ulx)*4.0F), 12, 12) | _SHIFTL((int)((float)(uly)*4.0F), 0, 12); _g->w1 = _SHIFTL(mode, 24, 2) | _SHIFTL((int)((float)(lrx)*4.0F), 12, 12) | _SHIFTL((int)((float)(lry)*4.0F), 0, 12); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(cmd, 24, 8); _g->w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width)-1, 0, 12); _g->w1 = (u32)(i); }
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->w1 = (u32)(data); }
#define gDPSetCycleType(pkt, type) gSPSetOtherMode(pkt, 0xE3, 20, 2, type)
#define gDPSetRenderMode(pkt, c0, c1) gSPSetOtherMode(pkt, 0xE2, 3, 29, (c0) | (c1))
extern s32 D_8003DF10;
extern s32 D_8003DF14;
extern s32 D_8003DF18;
extern s32 D_8003DF1C;
extern u16 D_8004A446;
extern s16 D_8004A448;
extern s32 D_8004A504;
extern s32 D_8004A508;
extern s32 D_8004A50C;
void func_80005DE4(Gfx **, u16);
void func_8001663C(Gfx **gfxp, Cam *cam, s32 mode)
{
    Gfx *g;
    Vp *vp;
    s32 ulx;
    s32 uly;
    s32 lrx;
    s32 lry;
    Cam **pc = &cam;

    g = *gfxp;
    if ((mode == 0 || mode == 1) && ((*pc)->unk80 & 0x20)) {
        func_80005DE4(gfxp, D_8004A446);
        D_8004A448 = 1;
        g = *gfxp;
    }
    gSPViewport(g++, vp = &(*pc)->vp);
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
    if (D_8004A508 - D_8004A508 / 320 * D_8003DF1C < lrx) {
        lrx = D_8004A508 - D_8004A508 / 320 * D_8003DF1C;
    }
    if (D_8004A50C - D_8004A50C / 240 * D_8003DF14 < lry) {
        lry = D_8004A50C - D_8004A50C / 240 * D_8003DF14;
    }
    gDPSetScissor(g++, 0, ulx, uly, lrx, lry);
    gDPPipeSync(g++);
    gDPSetColorImage(g++, 0, D_8004A504, D_8004A508, 0x0F000000);
    gDPSetCycleType(g++, 0);
    if (mode == 0 || mode == 2) {
        gDPSetRenderMode(g++, 0x552078, 0);
    } else {
        gDPSetRenderMode(g++, 0x5049D8, 0);
    }
    *gfxp = g;
}
