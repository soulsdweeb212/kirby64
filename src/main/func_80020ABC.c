#include "common.h"

extern void *D_80096478[];
void func_80023300(void *, u8, u8);

void func_80020ABC(s32 a, u32 b) {
    s32 i;
    if (b >= 0x80) b = 0x7F;
    for (i = 0; i != 0x10; i++) {
        func_80023300(D_80096478[a], i, (u8)b);
    }
}
