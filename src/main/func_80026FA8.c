#include "common.h"

typedef struct { u32 w0; u32 w1; } Acmd;
typedef struct PVoice {
    u8 p0[0x40];
    void *rs_state;
    f32 rs_ratio;
    s32 rs_upitch;
    f32 rs_delta;
    s32 rs_first;
} PVoice;
Acmd *func_80026B2C(PVoice *, s16 *, s32, Acmd *);
u32 func_8002FFA0(void *);

Acmd *func_80026FA8(PVoice *e, s16 *outp, Acmd *p) {
    Acmd *ptr = p;
    s16 inp;
    s32 inCount;
    s32 incr;
    f32 finCount;

    inp = 0x170;
    if (e->rs_upitch) {
        ptr = func_80026B2C(e, &inp, 0xB8, p);
        {
            Acmd *_a = (Acmd *) ptr++;
            _a->w0 = ((u32)(0x0A & 0xFF) << 24) | ((u32)(inp & 0xFFFFFF));
            _a->w1 = ((u32)(*outp & 0xFFFF) << 16) | ((u32)(0x170 & 0xFFFF));
        }
    } else {
        if (e->rs_ratio > 1.99996f) {
            e->rs_ratio = 1.99996f;
        }
        e->rs_ratio = (s32)(e->rs_ratio * 32768.0f);
        e->rs_ratio = e->rs_ratio / 32768.0f;
        finCount = e->rs_delta + (e->rs_ratio * 184.0f);
        inCount = (s32)finCount;
        e->rs_delta = finCount - (f32)inCount;
        ptr = func_80026B2C(e, &inp, inCount, p);
        incr = (s32)(e->rs_ratio * 32768.0f);
        {
            Acmd *_a = (Acmd *) ptr++;
            _a->w0 = ((u32)(0x05 & 0xFF) << 24) | ((u32)(func_8002FFA0(e->rs_state) & 0xFFFFFF));
            _a->w1 = ((u32)(e->rs_first & 0x3) << 30) | ((u32)(incr & 0xFFFF) << 14) | ((u32)(inp & 0xFFF) << 2);
        }
        e->rs_first = 0;
    }
    return ptr;
}
