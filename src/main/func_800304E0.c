#include "common.h"

typedef struct Fx { u16 f0; } Fx;
extern Fx *D_8003FD64;
extern void *D_8003FBDC;
extern s32 func_80033D60();
extern s32 func_80035360();
extern void func_80035380(s32);
extern u32 func_8002FFA0(u32);
extern void func_80030020(u32, s32, s32);
extern void func_80033B90(u32, s32, s32);

s32 func_80030650(u32 addr, u32 *out) {
    if (func_80033D60()) {
        return -1;
    }
    *out = *(volatile u32 *)(addr | 0xA0000000);
    return 0;
}

void func_800305E0(u8 on) {
    s32 s = func_80035360();
    if (on) {
        D_8003FD64->f0 |= 0x20;
    } else {
        D_8003FD64->f0 &= ~0x20;
    }
    func_80035380(s);
}

s32 func_80030590(void **n) {
    s32 s = func_80035360();
    *n = D_8003FBDC;
    D_8003FBDC = n;
    func_80035380(s);
    return 0;
}

s32 func_800304E0(s32 k, u32 a) {
    if (*(volatile u32 *)0xA4800018 & 3) {
        return -1;
    }
    if (k == 1) {
        func_80030020(a, 0x40, k);
    }
    *(volatile u32 *)0xA4800000 = func_8002FFA0(a);
    if (k == 0) {
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;
    }
    if (k == 0) {
        func_80033B90(a, 0x40, k);
    }
    return 0;
}
