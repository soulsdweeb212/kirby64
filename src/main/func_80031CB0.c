#include "common.h"

typedef struct { u8 p0[4]; s32 f4; s32 f8; u8 fC[0x59]; u8 f65; } A0;
extern s32 func_80035CA0(A0 *, s32);
extern s32 func_80037320(s32, s32, s32, void *);
extern s32 func_800344F0(void *, void *, s32);
s32 func_80031CB0(A0 *arg0) {
    u8 sp28[0x20];
    s32 r;
    s32 t;
    if (arg0->f65 != 0) {
        r = func_80035CA0(arg0, 0);
        t = r;
        if (r == 2) {
            r = func_80035CA0(arg0, 0);
            t = r;
        }
        if (r != 0) {
            return t;
        }
    }
    r = func_80037320(arg0->f4, arg0->f8, 1, sp28);
    if (r != 0) {
        if (r != 2) {
            return r;
        }
        r = func_80037320(arg0->f4, arg0->f8, 1, sp28);
        if (r != 0) {
            return r;
        }
    }
    if (func_800344F0(arg0->fC, sp28, 0x20) != 0) {
        return 2;
    }
    return 0;
}
