#include "common.h"

typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    u8 p0[2];
    s16 fgain;
    u8 p4[4];
    s16 fccoef[16];
    void *fstate;
    s32 first;
} LowPass;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aLoadADPCM(pkt, c, d) { Acmd *_a = (Acmd *)pkt; _a->w0 = _SHIFTL(11, 24, 8) | _SHIFTL(c, 0, 24); _a->w1 = (u32)(d); }
#define aPoleFilter(pkt, f, g, t, s) { Acmd *_a = (Acmd *)pkt; _a->w0 = _SHIFTL(14, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16); _a->w1 = _SHIFTL(t, 24, 8) | _SHIFTL(s, 0, 24); }

extern u32 func_8002FFA0(void *);

Acmd *func_80027E84(LowPass *lp, s32 buff, Acmd *p) {
    Acmd *ptr = p;
    s32 count;

    aLoadADPCM(ptr++, 32, func_8002FFA0(lp->fccoef));
    aPoleFilter(ptr++, lp->first, lp->fgain, (s16) (buff >> 8), func_8002FFA0(lp->fstate));
    lp->first = 0;
    return ptr;
}
