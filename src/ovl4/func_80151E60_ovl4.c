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
} S_8018DFA0;

extern Gfx *D_8004A3D0[];
extern u32 D_800DF4D0[];
extern u8 *D_8015A670;
extern s32 func_800AB0F4(S_8018DFA0 *);
extern void func_800143A4(S_8018DFA0 *);
extern void func_8001585C(S_8018DFA0 *);
extern void func_80014AD4(S_8018DFA0 *);
extern void func_80015BCC(S_8018DFA0 *);

#define gDPPipeSync(pkt) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gSPSegment(pkt, seg, base) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB060000 | ((seg) * 4); _g->words.w1 = (u32)(base); }
#define gSPNumLights(pkt, n) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB020000; _g->words.w1 = (n) * 24; }
#define gSPLight(pkt, l, n) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDC080000 | ((((n) * 24 + 24) / 8) << 8) | 10; _g->words.w1 = (u32)(l); }

void func_80151E60_ovl4(S_8018DFA0 *arg0, u8 *arg1) {
    s32 idx = arg0->unk0;

    gDPPipeSync(D_8004A3D0[0]++);
    gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[idx]);
    gSPNumLights(D_8004A3D0[0]++, 1);
    gSPLight(D_8004A3D0[0]++, arg1 + 8, 1);
    gSPLight(D_8004A3D0[0]++, arg1, 2);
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
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[idx]);
            gSPNumLights(D_8004A3D0[1]++, 1);
            gSPLight(D_8004A3D0[1]++, arg1 + 8, 1);
            gSPLight(D_8004A3D0[1]++, arg1, 2);
            func_80014AD4(arg0);
            gDPPipeSync(D_8004A3D0[1]++);
            gSPLight(D_8004A3D0[1]++, D_8015A670 + 8, 1);
            break;
        case 0x1c:
        case 0x1e:
            gDPPipeSync(D_8004A3D0[1]++);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[idx]);
            gSPNumLights(D_8004A3D0[1]++, 1);
            gSPLight(D_8004A3D0[1]++, arg1 + 8, 1);
            gSPLight(D_8004A3D0[1]++, arg1, 2);
            func_80015BCC(arg0);
            gDPPipeSync(D_8004A3D0[1]++);
            gSPLight(D_8004A3D0[1]++, D_8015A670 + 8, 1);
            break;
    }
    gDPPipeSync(D_8004A3D0[0]++);
    gSPLight(D_8004A3D0[0]++, D_8015A670 + 8, 1);
}
