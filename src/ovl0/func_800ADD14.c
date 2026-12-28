#include "common.h"

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gSPDisplayList(pkt, dl) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xDE, 24, 8); _g->words.w1 = (u32)(dl); }
#define gDPSetScissor(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0xED, 24, 8) | _SHIFTL((int)((float)(ulx)*4.0F), 12, 12) | _SHIFTL((int)((float)(uly)*4.0F), 0, 12); \
    _g->words.w1 = _SHIFTL((int)((float)(lrx)*4.0F), 12, 12) | _SHIFTL((int)((float)(lry)*4.0F), 0, 12); }
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xE7, 24, 8); _g->words.w1 = 0; }
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx *_g = (Gfx *)(pkt); \
    _g->words.w0 = _SHIFTL(0xFF, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); \
    _g->words.w1 = (u32)(i); }

typedef struct Q {
    u8 p[8];
    s16 x8;
    s16 xA;
    u8 q[4];
    s16 x10;
    s16 x12;
    u8 r[0x6C];
    s32 x80;
} Q;
typedef struct P {
    u8 p[0x3C];
    Q *x3C;
} P;

extern Gfx *D_8004A3D0;
extern u16 D_8004A444;
extern s32 D_8004A504;
extern s32 D_8004A508;
extern s32 D_8004A50C;
extern Gfx D_800D4E98[];
void func_80005DE4(Gfx **, s32);
void func_80017E84(P *, s32);
void func_800AB680(s32 a, s32 b, s32 c, s32 d, u8 e);

void func_800ADD14(P *arg0) {
    Q *q = arg0->x3C;
    s32 sp38 = D_8004A444;
    s32 s1;
    s32 new_var;
    s32 s2;
    s32 s3;
    s32 s4;
    f32 f0;
    f32 f1;

    func_80005DE4(&D_8004A3D0, 10);
    gSPDisplayList(D_8004A3D0++, D_800D4E98);
    s1 = (q->x10 / 4) - (q->x8 / 4);
    s2 = (q->x12 / 4) - (q->xA / 4);
    s3 = (q->x8 / 4) + (q->x10 / 4);
    s4 = (q->xA / 4) + (q->x12 / 4);
    if ((f32) s1 < 10.0f * (f32) (D_8004A508 / 320)) {
        s1 = 10.0f * (f32) (D_8004A508 / 320);
    }
    if ((f32) s2 < 10.0f * (f32) (D_8004A50C / 240)) {
        s2 = 10.0f * (f32) (D_8004A50C / 240);
    }
    if ((f32) D_8004A508 - 10.0f * (f32) (D_8004A508 / 320) < (f32) s3) {
        s3 = (f32) D_8004A508 - 10.0f * (f32) (D_8004A508 / 320);
    }
    if ((f32) D_8004A50C - 10.0f * (f32) (D_8004A50C / 240) < (f32) s4) {
        s4 = (f32) D_8004A50C - 10.0f * (f32) (D_8004A50C / 240);
    }
    gDPSetScissor(D_8004A3D0++, s1, s2, s3, s4);
    func_800AB680(s1, s2, s3, s4, 1);
    gDPPipeSync(D_8004A3D0++);
    gDPSetColorImage(D_8004A3D0++, 0, D_8004A504, D_8004A508, 0x0F000000);
    func_80017E84(arg0, (q->x80 & 8) ? 1 : 0);
    func_80005DE4(&D_8004A3D0, sp38);
}
