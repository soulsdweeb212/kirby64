#include "common.h"

void func_80030B10(f32 *, s32);
void func_80030C10(f32 *m) {
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) m[j] = 1.0f; else m[j] = 0.0f;
        }
        m += 4;
    }
}

void func_80030C98(s32 arg0) {
    f32 m[16];
    func_80030C10(m);
    func_80030B10(m, arg0);
}

void func_80030CC8(f32 *dst, u32 *src) {
    s32 i, j;
    u32 *lo = src + 8;
    u32 a, b;
    s32 sp4, sp0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            sp4 = ((*lo >> 16) & 0xFFFF) | (*src & 0xFFFF0000);
            sp0 = (*lo & 0xFFFF) | ((*src << 16) & 0xFFFF0000);
            dst[0] = (f32)sp4 * (1.0f / 65536.0f);
            dst[1] = (f32)sp0 * (1.0f / 65536.0f);
            dst += 2;
            src++;
            lo++;
        }
    }
}
