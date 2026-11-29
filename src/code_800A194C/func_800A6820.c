#include "common.h"

extern f32 func_8001870C(f32, f32);
extern f32 func_8001880C(f32);
extern f32 sqrtf(f32);
extern f32 D_800D5C64, D_800D5C68;

void func_800A6820(f32 *m, f32 *out) {
    f32 pad[3];
    f32 n[9];
    f32 *p = m;
    f32 *q = n;
    f32 *end = &n[9];
    f32 len;
    do {
        len = sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2]);
        if (len != 0.0f) {
            len = 1.0f / len;
        }
        q[0] = p[0] * len;
        q[1] = p[1] * len;
        q[2] = p[2] * len;
        p += 3;
        q += 3;
    } while (q != end);
    if (n[2] == -1.0f || n[2] == 1.0f) {
        if (n[2] == -1.0f) {
            out[1] = D_800D5C64;
            out[0] = func_8001870C(n[3], n[4]);
        } else {
            out[1] = D_800D5C68;
            out[0] = func_8001870C(-n[3], n[4]);
        }
        out[2] = 0;
        return;
    }
    out[1] = func_8001880C(-n[2]);
    out[0] = func_8001870C(n[5], n[8]);
    out[2] = func_8001870C(n[1], n[0]);
}
