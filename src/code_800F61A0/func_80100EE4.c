#include "common.h"

typedef struct Cam { u8 p[0x20]; f32 x20, x24; } Cam;
typedef struct Cs { u8 p[0x3C]; Cam *x3C; } Cs;
typedef struct Obj { u8 p0[0x1C]; u16 x1C; u16 x1E; f32 x20, x24, x28, x2C; } Obj;
typedef struct Slot { Obj *x0; f32 x4, x8; u16 xC; u16 xE; } Slot;
typedef struct Inp { u8 p0[8]; u16 x8; u8 p1[0xE]; f32 x18, x1C, x20, x24, x28, x2C; } Inp;
typedef struct Lim { f32 x0, x4, x8, xC, x10, x14; } Lim;
extern f32 D_800D7B20[], D_800D7B38[];
extern Cs *D_800D799C;
extern f32 D_80128A34, D_80128A38, D_80128A3C, D_80128A40;
extern u32 D_8012B9B0;
extern Inp D_8012B9B8[];
extern Lim D_8012BB98[];
extern Slot D_8012BBF8[];
f32 func_8001870C(f32, f32);
f32 sqrtf(f32);
s32 func_80100E7C(f32);

void func_80100EE4(s32 arg0) {
    s32 pad0;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    s32 pad1;
    s32 a;
    s32 b;
    u32 i;
    Slot *slot;
    Obj *obj;
    Inp *in;
    u16 fl;
    u16 idx;
    f32 lenY;
    f32 lenX;
    f32 vY;
    f32 vX;
    f32 dY;
    f32 dX;
    s32 n;

    sp40 = D_800D7B38[3] - D_800D7B20[3];
    sp3C = D_800D7B38[4];
    sp28 = D_800D7B20[0] - D_800D7B20[3];
    sp24 = D_800D7B20[2] - D_800D7B20[5];
    sp30 = func_8001870C(D_800D7B38[2] - D_800D7B38[5], D_800D7B38[0] - D_800D7B38[3]);
    sp2C = func_8001870C(sp24, sp28);
    a = func_80100E7C(sp30);
    b = func_80100E7C(sp2C);
    if (a == 1 && b == 2) {
        sp2C += D_80128A34;
    } else if (a == 2 && b == 1) {
        sp2C -= D_80128A38;
    }
    sp38 = (sp30 - sp2C) / (((D_800D799C->x3C->x20 * D_80128A3C) / 180.0f) * D_800D799C->x3C->x24);
    sp34 = func_8001870C(D_800D7B20[1] - D_800D7B20[4], sqrtf(sp28 * sp28 + sp24 * sp24)) / ((D_800D799C->x3C->x20 * D_80128A40) / 180.0f);
    for (i = 0; i < D_8012B9B0; i++) {
        slot = &D_8012BBF8[i];
        obj = slot->x0;
        if (obj != NULL) {
            idx = slot->xC;
            in = &D_8012B9B8[i];
            fl = in->x8;
            if ((fl & 0xA) || in->x1C != 0.0f) {
                lenY = (obj->x1E - 1) * obj->x2C;
                vY = slot->x4;
                if (in->x1C != 0.0f) {
                    slot->x8 += in->x1C;
                    slot->x8 = slot->x8 - (s32)(slot->x8 / lenY) * lenY;
                    vY += slot->x8;
                }
                if (fl & 8) {
                    vY += D_8012BB98[idx].x4 * sp34 * in->x2C;
                }
                if (fl & 2) {
                    vY += sp3C * in->x24;
                }
                if (slot->xE & 8) {
                    dY = vY - D_8012BB98[idx].xC;
                    if (dY > 0.0f) {
                        n = 1;
                    } else {
                        n = 0;
                    }
                    vY -= ((s32)(dY / lenY) + n) * lenY;
                }
                obj->x24 = vY;
            }
            if ((fl & 5) || in->x18 != 0.0f) {
                vX = obj->x20;
                lenX = obj->x1C * obj->x28;
                vX += in->x18;
                if (fl & 1) {
                    vX += sp40 * in->x20;
                }
                if (fl & 4) {
                    vX += D_8012BB98[idx].x0 * sp38 * in->x28;
                }
                if (slot->xE & 4) {
                    dX = vX - D_8012BB98[idx].x8;
                    if (dX > 0.0f) {
                        n = (s32)(dX / lenX) + 1;
                    } else {
                        n = (s32)(dX / lenX);
                    }
                    if ((slot->xE & 4) && (n & 1)) {
                        n++;
                    }
                    vX -= n * lenX;
                }
                obj->x20 = vX;
            }
        }
    }
}
