#include "common.h"

typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

extern Gfx *D_8004A3D0[];
extern u8 *D_8004A3F8[];
extern u8 D_800BE548[];
extern u8 D_800BE550[];
extern u32 D_800DD8D0[];
extern u32 D_800DF4D0[];
extern void *D_800E0650[];
s32 func_800AB0F4(s32 *a);
void func_800AB120(s32 *a);
void func_800AB174(s32 *a);
void func_800AB1F0(s32 *a);
void func_800AB244(s32 *a);
void func_800143A4(void *arg0);
void func_80014AD4(void *arg0);
void func_8001585C(void *arg0);
void func_80015BCC(void *arg0);
void func_800F90C0(s32 arg0, s32 arg1);

#define gSPSegment(pkt, seg, base) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB060000 | ((seg) * 4); _g->words.w1 = (u32)(base); }
#define gSPNumLights(pkt, n) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB020000; _g->words.w1 = (n) * 24; }
#define gSPLight(pkt, l, n) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDC080000 | ((((n) * 24 + 24) / 8) << 8) | 10; _g->words.w1 = (u32)(l); }

void func_8016264C_ovl5(s32 *arg0) {
    s32 id = *arg0;

    if (!(D_800DD8D0[id] & 0x40)) {
        switch (func_800AB0F4(arg0)) {
        case 0x13:
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
            func_800AB120(arg0);
            gSPNumLights(D_8004A3D0[0]++, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
            break;
        case 0x15:
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
            func_800AB1F0(arg0);
            gSPNumLights(D_8004A3D0[0]++, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
            break;
        case 0x17:
        case 0x19:
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
            func_800143A4(arg0);
            gSPNumLights(D_8004A3D0[0]++, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
            break;
        case 0x1B:
        case 0x1D:
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
            func_8001585C(arg0);
            gSPNumLights(D_8004A3D0[0]++, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
            break;
        case 0x14:
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
            func_800AB174(arg0);
            gSPNumLights(D_8004A3D0[0]++, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE550, 1);
            gSPLight(D_8004A3D0[0]++, D_800BE548, 2);
            gSPNumLights(D_8004A3D0[1]++, 1);
            gSPLight(D_8004A3D0[1]++, D_800BE550, 1);
            gSPLight(D_8004A3D0[1]++, D_800BE548, 2);
            break;
        case 0x16:
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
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
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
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
            gSPSegment(D_8004A3D0[0]++, 4, D_800DF4D0[id]);
            gSPSegment(D_8004A3D0[1]++, 4, D_800DF4D0[id]);
            if (D_800E0650[id] != NULL) {
                func_800F90C0(id, (s32)D_8004A3F8[3]);
                gSPNumLights(D_8004A3D0[0]++, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[0]++, D_8004A3F8[3], 2);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3] + 8, 1);
                gSPLight(D_8004A3D0[1]++, D_8004A3F8[3], 2);
                D_8004A3F8[3] += 0x18;
            }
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
}
