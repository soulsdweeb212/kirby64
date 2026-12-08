#include "common.h"

typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    u8 p0[0x14];
    s16 *base;
    s16 *input;
    u32 length;
} Fx;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aLoadBuffer(pkt, s, d, c) { Acmd *_a = (Acmd *)pkt; _a->w0 = _SHIFTL(4, 24, 8) | _SHIFTL(c, 12, 12) | _SHIFTL(d, 0, 12); _a->w1 = (u32)(s); }

extern u32 func_8002FFA0(void *);

Acmd *func_80027F38(Fx *r, s16 *curr, s32 buff, s32 count, Acmd *p) {
    Acmd *ptr = p;
    s32 afterEnd;
    s32 beforeEnd;
    s16 *updated;
    s16 *delayEnd;

    delayEnd = &r->base[r->length];
    if (curr < r->base) {
        curr += r->length;
    }
    updated = curr + count;
    if (updated > delayEnd) {
        beforeEnd = delayEnd - curr;
        afterEnd = updated - delayEnd;
        aLoadBuffer(ptr++, func_8002FFA0(curr), buff, beforeEnd << 1);
        aLoadBuffer(ptr++, func_8002FFA0(r->base), buff + (beforeEnd << 1), afterEnd << 1);
    } else {
        aLoadBuffer(ptr++, func_8002FFA0(curr), buff, count << 1);
    }
    return ptr;
}
