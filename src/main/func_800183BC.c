#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x3C]; s32 unk3C; } Unk8004A7C8;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->w1 = (u32)(s); }
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#define gSPBranchList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 1)
#define gSPEndDisplayList(pkt) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(0xDF, 24, 8); _g->w1 = 0; }

extern Gfx *D_8004A3D0[];
extern Gfx *D_8004ADA0[];
extern Gfx *D_8004ADB0[];
extern Unk8004A7C8 *D_8004A7C8;
extern void func_800059F8(void);
extern void func_80005F10(void);
extern void func_8001663C(Gfx **, s32, s32);
extern void func_80016940(Gfx **, s32, s32);
extern void func_800171E0(Gfx **, s32);
extern void func_80017B40(s32, s32);

void func_800183BC(void)
{
    s32 i;
    s32 arg = D_8004A7C8->unk3C;
    Gfx *start;

    for (i = 1; i < 4; i++) {
        if (D_8004ADA0[i] == D_8004A3D0[i]) {
            D_8004A3D0[i]--;
        } else {
            start = D_8004A3D0[i]++;
            gSPDisplayList(D_8004ADA0[i] - 1, D_8004A3D0[i]);
            func_8001663C(&D_8004A3D0[i], arg, i);
            gSPDisplayList(D_8004A3D0[i]++, D_8004ADB0[0] + 1);
            func_80017B40(arg, i);
            gSPEndDisplayList(D_8004A3D0[i]++);
            gSPBranchList(start, D_8004A3D0[i]);
        }
    }
    func_80005F10();
    func_800059F8();
    func_80016940(&D_8004A3D0[0], arg, 0);
    D_8004ADB0[0] = D_8004A3D0[0] + 1;
    gSPDisplayList(D_8004A3D0[0], D_8004A3D0[0] + 2);
    D_8004A3D0[0] += 2;
    func_800171E0(&D_8004A3D0[0], arg);
    gSPEndDisplayList(D_8004A3D0[0]++);
    gSPBranchList(D_8004ADB0[0], D_8004A3D0[0]);
    func_80017B40(arg, 0);
    for (i = 1; i < 4; i++) {
        D_8004ADA0[i] = D_8004A3D0[i] += 1;
    }
}
