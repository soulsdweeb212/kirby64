#include "common.h"

extern s32 **D_8009646C;
extern void *D_80096478[];
extern u8 D_80096480;
extern u8 D_800964D3;
extern s32 *func_80023CB0(u16, s32, u8, s32);
extern void func_800232B0(void *, u8, u8);

s32 func_80020BE8(s32 a) {
    s32 i;
    u8 n = D_800964D3;
    for (i = 0; i < n; i++) {
        if (D_8009646C[i] == NULL) {
            D_8009646C[i] = func_80023CB0(a, i, n, a);
            return i;
        }
    }
    return -1;
}

void func_80020B34(s32 a, u8 b) {
    s32 i;
    if (b >= 0x80) {
        b = 0x7F;
    }
    D_80096480 = b;
    for (i = 0; i != 0x10; i++) {
        func_800232B0(D_80096478[a], i, b);
    }
}
