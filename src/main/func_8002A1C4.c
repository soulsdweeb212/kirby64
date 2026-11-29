#include "common.h"

typedef struct {
    s16 a;
    s16 b;
    s16 c[0x14];
    s32 f2C;
} F;

void func_8002A1C4(F *f) {
    s32 i;
    s16 *p;
    s32 t;
    s32 r;
    s16 k;
    f64 d;
    f64 v;

    r = (s32)(f->a * 16384.0f);
    t = r >> 15;
    k = t;
    f->b = 16384.0f - k;
    f->f2C = 1;
    for (i = 0, p = (s16 *)f; i < 8; i++, p++) {
        p[4] = 0;
    }
    d = k / 16384.0;
    p[4] = k;
    p++;
    i++;
    v = d;
    for (; i < 16; i++, p++) {
        v *= d;
        p[4] = v * 16384.0;
    }
}
