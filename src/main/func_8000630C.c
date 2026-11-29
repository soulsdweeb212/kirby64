#include "common.h"

typedef struct { u32 w0; u32 w1; } Gfx;

extern Gfx *D_8004A3D0[4];
extern Gfx *D_8004A3E0[4];
extern u16 D_8004A444;
extern u16 D_8004A448;

void func_8000561C(void);
s32 func_80005C64(void);
void func_80005DE4(Gfx **, s32);

#define gSPBranchList(pkt, dl) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xDE010000; _g->w1 = (u32)(dl); }

void func_8000630C(void) {
    s32 i;
    s32 flags;

    func_8000561C();
    flags = 0;
    for (i = 0; i < 4; i++) {
        flags >>= 1;
        if (D_8004A3D0[i] != D_8004A3E0[i]) {
            flags |= 8;
        }
    }
    if (flags != 0) {
        if (flags & 1) {
            if (flags & 4) {
                func_80005DE4(&D_8004A3D0[0], func_80005C64());
                gSPBranchList(D_8004A3D0[0]++, D_8004A3E0[2]);
            } else if (flags & 2) {
                if (D_8004A448) {
                    func_80005DE4(&D_8004A3D0[0], D_8004A444);
                }
                gSPBranchList(D_8004A3D0[0]++, D_8004A3E0[1]);
            } else if (flags & 8) {
                func_80005DE4(&D_8004A3D0[0], func_80005C64());
                gSPBranchList(D_8004A3D0[0]++, D_8004A3E0[3]);
            }
        }
        if (flags & 4) {
            if (flags & 2) {
                func_80005DE4(&D_8004A3D0[2], D_8004A444);
                gSPBranchList(D_8004A3D0[2]++, D_8004A3E0[1]);
            } else if (flags & 8) {
                gSPBranchList(D_8004A3D0[2]++, D_8004A3E0[3]);
            } else {
                func_80005DE4(&D_8004A3D0[2], D_8004A444);
                gSPBranchList(D_8004A3D0[2]++, D_8004A3D0[0]);
            }
            D_8004A3E0[2] = D_8004A3D0[2];
        }
        if (flags & 2) {
            if (flags & 8) {
                func_80005DE4(&D_8004A3D0[0], func_80005C64());
                gSPBranchList(D_8004A3D0[1]++, D_8004A3E0[3]);
            } else {
                if (D_8004A448) {
                    func_80005DE4(&D_8004A3D0[1], D_8004A444);
                }
                gSPBranchList(D_8004A3D0[1]++, D_8004A3D0[0]);
            }
            D_8004A3E0[1] = D_8004A3D0[1];
        }
        if (flags & 8) {
            func_80005DE4(&D_8004A3D0[3], D_8004A444);
            gSPBranchList(D_8004A3D0[3]++, D_8004A3D0[0]);
            D_8004A3E0[3] = D_8004A3D0[3];
        }
    }
    D_8004A448 = 0;
    func_8000561C();
}
