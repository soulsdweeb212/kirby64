#include "common.h"

typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    u8 p0[0x14];
    s16 *base;
    s16 *input;
    u32 length;
} Fx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aSaveBuffer(pkt, s, d, c) { Acmd *_a = (Acmd *)pkt; _a->w0 = _SHIFTL(6, 24, 8) | _SHIFTL(c, 12, 12) | _SHIFTL(d, 0, 12); _a->w1 = (u32)(s); }

extern u32 func_8002FFA0(void *);

Acmd *func_80027D58(Fx *r, s16 *curr, s32 buff, Acmd *p) {
    Acmd *ptr = p;
    s32 afterEnd;
    s32 beforeEnd;
    s16 *updated;
    s16 *delayEnd;

    delayEnd = &r->base[r->length];
    if (curr < r->base) {
        curr += r->length;
    }
    updated = curr + 0xB8;
    if (updated > delayEnd) {
        beforeEnd = delayEnd - curr;
        afterEnd = updated - delayEnd;
        aSaveBuffer(ptr++, func_8002FFA0(curr), buff, beforeEnd << 1);
        aSaveBuffer(ptr++, func_8002FFA0(r->base), buff + (beforeEnd << 1), afterEnd << 1);
    } else {
        aSaveBuffer(ptr++, func_8002FFA0(curr), buff, 0xB8 << 1);
    }
    return ptr;
}
