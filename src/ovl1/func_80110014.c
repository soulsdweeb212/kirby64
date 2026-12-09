#include "common.h"

typedef struct {
    s32 m[16];
} MtxFix;

void func_80110014(MtxFix *m, f32 tx, f32 ty, f32 tz, f32 sx, f32 sy, f32 sz) {
    s32 e1, e2, e3, e4, e5;

    e1 = sx * 65536.0f;
    e2 = sy * 65536.0f;
    e3 = sz * 65536.0f;
    e4 = ty * 65536.0f;
    e5 = tx * 65536.0f;
    m->m[0] = e1 & 0xFFFF0000;
    m->m[8] = (e1 << 16) & 0xFFFF0000;
    m->m[1] = 0;
    m->m[9] = 0;
    m->m[2] = (e2 >> 16) & 0xFFFF;
    m->m[10] = e2 & 0xFFFF;
    m->m[3] = 0;
    m->m[11] = 0;
    m->m[4] = 0;
    m->m[12] = 0;
    m->m[5] = e3 & 0xFFFF0000;
    m->m[13] = (e3 << 16) & 0xFFFF0000;
    m->m[6] = (e5 & 0xFFFF0000) | ((e4 >> 16) & 0xFFFF);
    m->m[14] = ((e5 << 16) & 0xFFFF0000) | (e4 & 0xFFFF);
    m->m[7] = ((s32)(tz * 65536.0f) & 0xFFFF0000) | 1;
    m->m[15] = ((s32)(tz * 65536.0f) << 16) & 0xFFFF0000;
}
