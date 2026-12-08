#include "common.h"

typedef struct
{
    u32 w0;
    u32 w1;
} Gfx;

#define gSPDisplayList(pkt, dl) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xDE000000; _g->w1 = (u32)(dl); }
#define gSPBranchList(pkt, dl) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xDE010000; _g->w1 = (u32)(dl); }
#define gDPFullSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xE9000000; _g->w1 = 0; }
#define gSPEndDisplayList(pkt) { Gfx *_g = (Gfx *)(pkt); _g->w0 = 0xDF000000; _g->w1 = 0; }

extern Gfx *D_8004A3D0[4];
extern Gfx *D_8004A3E0[4];
extern u16 D_8004A444;
extern u16 D_8004A448;
extern Gfx *D_8004A44C;
s32 func_80005C64(void);
void func_80005DE4(Gfx **, s32);
void func_80005CC0(s32, Gfx *);
void func_8000561C(void);

void func_80005F10(void)
{
    s32 i;
    s32 flags;
    s32 arg;
    s32 idx;
    Gfx *start;

    flags = 0;
    for (i = 0; i < 4; i++)
    {
        flags >>= 1;
        if (D_8004A3D0[i] != D_8004A3E0[i])
        {
            flags |= 8;
        }
    }
    if (flags != 0)
    {
        if (flags & 1)
        {
            if (flags & 4)
            {
                func_80005DE4(&D_8004A3D0[0], func_80005C64());
                gSPBranchList(D_8004A3D0[0]++, D_8004A3E0[2]);
            }
            else if (flags & 2)
            {
                if (D_8004A448)
                {
                    func_80005DE4(&D_8004A3D0[0], D_8004A444);
                }
                gSPBranchList(D_8004A3D0[0]++, D_8004A3E0[1]);
            }
            else if (flags & 8)
            {
                func_80005DE4(&D_8004A3D0[0], func_80005C64());
                gSPBranchList(D_8004A3D0[0]++, D_8004A3E0[3]);
            }
            else
            {
                gDPFullSync(D_8004A3D0[0]++);
                gSPEndDisplayList(D_8004A3D0[0]++);
            }
        }
        if (flags & 4)
        {
            if (flags & 2)
            {
                func_80005DE4(&D_8004A3D0[2], D_8004A444);
                gSPBranchList(D_8004A3D0[2]++, D_8004A3E0[1]);
            }
            else if (flags & 8)
            {
                gSPBranchList(D_8004A3D0[2]++, D_8004A3E0[3]);
            }
            else
            {
                gDPFullSync(D_8004A3D0[2]++);
                gSPEndDisplayList(D_8004A3D0[2]++);
            }
        }
        if (flags & 2)
        {
            if (flags & 8)
            {
                func_80005DE4(&D_8004A3D0[0], func_80005C64());
                gSPBranchList(D_8004A3D0[1]++, D_8004A3E0[3]);
            }
            else
            {
                gDPFullSync(D_8004A3D0[1]++);
                gSPEndDisplayList(D_8004A3D0[1]++);
            }
        }
        if (flags & 8)
        {
            gDPFullSync(D_8004A3D0[3]++);
            gSPEndDisplayList(D_8004A3D0[3]++);
        }
        if (flags & 1)
        {
            idx = 0;
            arg = 0;
        }
        else
        {
            idx = 2;
            if (flags & 4)
            {
                arg = 1;
            }
            else
            {
                idx = 3;
                if (flags & 2)
                {
                    idx = 1;
                    arg = 0;
                }
                else
                {
                    arg = 1;
                }
            }
        }
        start = D_8004A3D0[idx];
        gSPDisplayList(D_8004A3D0[idx]++, D_8004A44C);
        gSPBranchList(D_8004A3D0[idx]++, D_8004A3E0[idx]);
        func_80005CC0(arg, start);
        D_8004A3E0[0] = D_8004A3D0[0];
        D_8004A3E0[2] = D_8004A3D0[2];
        D_8004A3E0[1] = D_8004A3D0[1];
        D_8004A3E0[3] = D_8004A3D0[3];
    }
    func_8000561C();
}
