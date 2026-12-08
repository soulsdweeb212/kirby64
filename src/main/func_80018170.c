#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u8 pad[0x80]; s32 flags; } DObj_;
typedef struct { u8 pad[0x3C]; DObj_ *dobj; } GObj_;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->w1 = (u32)(s); }
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#define gSPBranchList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 1)
#define gSPEndDisplayList(pkt) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(0xDF, 24, 8); _g->w1 = 0; }
extern Gfx *D_8004A3D0[]; extern Gfx *D_8004ADA0[]; extern Gfx *D_8004ADB0[];
void func_80016940(Gfx **, DObj_ *, s32);
void func_800171E0(Gfx **, DObj_ *);
void func_80017B40(DObj_ *, s32);
void func_8001663C(Gfx **, DObj_ *, s32);
void func_80017E84(GObj_ *, s32);
void func_80017F78(DObj_ *);
void func_80018170(GObj_ *arg0)
{
    s32 i;
    DObj_ *dobj = arg0->dobj;
    Gfx *start;

    func_80016940(&D_8004A3D0[0], dobj, 0);
    D_8004ADB0[0] = D_8004A3D0[0] + 1;
    gSPDisplayList(D_8004A3D0[0], D_8004A3D0[0] + 2);
    D_8004A3D0[0] += 2;
    func_800171E0(&D_8004A3D0[0], dobj);
    gSPEndDisplayList(D_8004A3D0[0]++);
    gSPBranchList(D_8004ADB0[0], D_8004A3D0[0]);
    func_80017B40(dobj, 0);
    if (dobj->flags & 0x20) {
        func_8001663C(&D_8004A3D0[1], dobj, 1);
    }
    for (i = 1; i < 4; i++) {
        D_8004ADA0[i] = D_8004A3D0[i] += 1;
    }
    func_80017E84(arg0, (dobj->flags & 8) ? 1 : 0);
    for (i = 1; i < 4; i++) {
        if (D_8004ADA0[i] == D_8004A3D0[i]) {
            D_8004A3D0[i]--;
        } else {
            start = D_8004A3D0[i]++;
            gSPDisplayList(D_8004ADA0[i] - 1, D_8004A3D0[i]);
            if (i != 1 || !(dobj->flags & 0x20)) {
                func_8001663C(&D_8004A3D0[i], dobj, i);
            }
            gSPDisplayList(D_8004A3D0[i]++, D_8004ADB0[0] + 1);
            func_80017B40(dobj, i);
            gSPEndDisplayList(D_8004A3D0[i]++);
            gSPBranchList(start, D_8004A3D0[i]);
        }
    }
    func_80017F78(dobj);
}
