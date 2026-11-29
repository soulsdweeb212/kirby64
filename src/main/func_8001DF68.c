#include "common.h"

extern f32 D_80040CD0;
void sqrtf(f32);
typedef struct { f32 c[5]; } Poly;
void func_8001DF68(f32 t, Poly *p) {
    f32 t2 = t * t;
    f32 t3 = t2 * t;
    f32 v = (p->c[0] * (t3 * t) + p->c[1] * t3 + p->c[2] * t2 + p->c[3] * t) + p->c[4];
    if (v < 0.0f && D_80040CD0 < v) {
        v = 0.0f;
    }
    sqrtf(v);
}
