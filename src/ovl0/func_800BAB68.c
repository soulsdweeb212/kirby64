#include "common.h"

typedef struct { u8 f0; u8 f1; u16 f2; u16 f4; s32 f8; void *fC; u16 *f10; } E;
void func_800047B0(s32);
void func_800047D0(s32);
void func_800047F0(s32);

s32 func_800BAB68(u8 *a0, E *a1, s32 a2) {
    u8 v;
    if (a1->f10 == 0) {
        func_800047F0(a2);
        func_800047D0(a2);
        if (*a0 != 0) {
            *a0 = 0;
        }
        return 1;
    }
    v = *a0;
    if (v != a1->f1) {
        if (v != 0) {
            func_800047D0(a2);
            *a0 = 0;
        } else {
            func_800047B0(a2);
            *a0 = 1;
        }
    }
    return 0;
}
