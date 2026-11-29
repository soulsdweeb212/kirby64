#include "common.h"

extern u8 D_8018E208[];
extern s32 D_8018E050[];
extern s32 func_80018A44();
extern f32 func_8002D6E0(f32);
typedef struct B { s32 pad[4]; f32 f; } B;
extern s32 *D_800DE350[];
extern f32 D_800E25D0[];

s32 func_80161974(void) {
    s32 buf[20];
    s32 n = 0;
    s32 i;
    for (i = 0; i < 20; i++) {
        if (D_8018E208[i] == 0) {
            buf[n++] = i;
        }
    }
    return buf[func_80018A44(n, 20, buf)];
}

f32 func_801619E0(s32 a0) {
    s32 *p = &D_8018E050[a0];
    s32 *o = D_800DE350[*p];
    return func_8002D6E0(*(f32 *)(*(s32 *)(*(s32 *)((u8 *)o + 0x3C) + 0x10) + 0x38)) * 50.0f + D_800E25D0[*p];
}

s32 func_80161720(void) {
    s32 i;
    for (i = 0; i < 20; i++) {
        if (D_8018E208[i] != 2) return 0;
    }
    return 1;
}

s32 func_801616A8(void) {
    s32 i;
    for (i = 0; i < 20; i++) {
        if (D_8018E208[i] == 0) return 0;
    }
    return 1;
}
