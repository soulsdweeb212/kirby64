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
    s32 unk0;
} S_800BB6B0;

extern Gfx *D_8004A3D0[];
extern u32 D_800DF4D0[];
extern s32 func_800AB0F4(S_800BB6B0 *);
extern void func_800143A4(S_800BB6B0 *);
extern void func_8001585C(S_800BB6B0 *);
extern void func_80014AD4(S_800BB6B0 *);
extern void func_80015BCC(S_800BB6B0 *);

#define gDPPipeSync(pkt) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gSPGeometryMode(pkt, c, s) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xD9000000 | (~(u32)(c) & 0xFFFFFF); _g->words.w1 = (u32)(s); }
#define gSPSegment(pkt, seg, base) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB060000 | ((seg) * 4); _g->words.w1 = (u32)(base); }
#define gDPSetRenderMode(pkt, mode) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE200001C; _g->words.w1 = (u32)(mode); }

void func_800BB6B0(S_800BB6B0 *arg0) {
    s32 idx = arg0->unk0;

    gDPPipeSync(D_8004A3D0[0]++);
    gSPGeometryMode(D_8004A3D0[0]++, 1, 0);
    gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[idx]);
    gDPSetRenderMode(D_8004A3D0[0]++, 0x552048);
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
            gSPGeometryMode(D_8004A3D0[1]++, 1, 0);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[idx]);
            gDPSetRenderMode(D_8004A3D0[1]++, 0x5041C8);
            func_80014AD4(arg0);
            gDPPipeSync(D_8004A3D0[1]++);
            gSPGeometryMode(D_8004A3D0[1]++, 0, 1);
            gDPSetRenderMode(D_8004A3D0[1]++, 0x5049D8);
            break;
        case 0x1c:
        case 0x1e:
            gDPPipeSync(D_8004A3D0[1]++);
            gSPGeometryMode(D_8004A3D0[1]++, 1, 0);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[idx]);
            gDPSetRenderMode(D_8004A3D0[1]++, 0x5041C8);
            func_80015BCC(arg0);
            gDPPipeSync(D_8004A3D0[1]++);
            gSPGeometryMode(D_8004A3D0[1]++, 0, 1);
            gDPSetRenderMode(D_8004A3D0[1]++, 0x5049D8);
            break;
    }
    gDPPipeSync(D_8004A3D0[0]++);
    gSPGeometryMode(D_8004A3D0[0]++, 0, 1);
    gDPSetRenderMode(D_8004A3D0[0]++, 0x552078);
}
