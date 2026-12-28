#include "common.h"

typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 pad[0x3C]; void *unk3C; } GObj_;

extern Gfx *D_8004A3D0[];
extern u32 D_8004A430, D_8004A434, D_80048C74, D_80048C78, D_80095DC0;
u32 func_800078F0(u32);
void func_8001663C(Gfx **, void *, s32);
void func_80021618(s32, s32, f32, s32, s32, s32);
void func_80021668(Gfx *, s32, s32, s32, s32);

#define GW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define CLAMP256(x) ((x) > 256 ? 256 : (x))

void func_80021764(GObj_ *g) {
    s32 i;
    u32 temp_v1;
    s32 offsetX = 40;
    s32 offsetY = 0x1F;

    func_8001663C(D_8004A3D0, g->unk3C, 0);
    GW(D_8004A3D0[0]++, 0xE7000000, 0);
    GW(D_8004A3D0[0]++, 0xE3000A01, 0x300000);
    GW(D_8004A3D0[0]++, 0xE200001C, 0);
    GW(D_8004A3D0[0]++, 0xF7000000, func_800078F0(0xFF0000FF));
    func_80021618(offsetX, 0x15, D_8004A430 * 0.00390625f, 3, 2, 1);
    offsetX += 35;
    func_80021618(offsetX, 0x15, D_8004A434 * 0.00390625f, 3, 2, 1);
    offsetX += 35;
    func_80021618(offsetX, 0x15, D_80048C74 * 0.00390625f, 3, 2, 1);
    offsetX += 35;
    func_80021618(offsetX + 10, 0x15, (D_8004A430 * 0.00390625f) + (D_8004A434 * 0.00390625f), 3, 2, 1);
    offsetX += 70;
    func_80021618(offsetX, 0x15, D_80095DC0 * 0.00390625f, 3, 2, 1);
    offsetX += 35;
    func_80021618(offsetX, 0x15, D_80048C78 * 0.00390625f, 3, 2, 1);
    GW(D_8004A3D0[0]++, 0xE7000000, 0);

    func_80021668(D_8004A3D0[0]++, 0x3E, offsetY, CLAMP256(D_8004A430 / 4) + 0x3E, offsetY + 1);
    offsetY += 2;
    GW(D_8004A3D0[0]++, 0xE7000000, 0);
    GW(D_8004A3D0[0]++, 0xF7000000, func_800078F0(0xFF00FFFF));
    func_80021668(D_8004A3D0[0]++, 0x3E, offsetY, CLAMP256(D_8004A434 / 4) + 0x3E, offsetY + 1);
    offsetY += 2;
    GW(D_8004A3D0[0]++, 0xE7000000, 0);
    GW(D_8004A3D0[0]++, 0xF7000000, func_800078F0(0xFF00FF));
    func_80021668(D_8004A3D0[0]++, 0x3E, offsetY, CLAMP256(D_80048C74 / 4) + 0x3E, offsetY + 1);
    GW(D_8004A3D0[0]++, 0xE7000000, 0);
    GW(D_8004A3D0[0]++, 0xF7000000, func_800078F0(0x101010FF));
    for (i = 62; i < (62 + 250); i += 64) {
        func_80021668(D_8004A3D0[0]++, i, 0x1F, i, 0x24);
    }
    GW(D_8004A3D0[0]++, 0xE7000000, 0);
    GW(D_8004A3D0[0]++, 0xE3000A01, 0);
    GW(D_8004A3D0[0]++, 0xE200001C, 0x552078);
}
