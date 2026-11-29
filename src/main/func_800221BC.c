#include "common.h"

void func_80021FA4(s32, s32, char *, s32);
extern char D_80040F2C[];
extern char D_80040F38[];
extern char *D_8003F854[];

void func_800221BC(u32 arg0) {
    s32 i;
    u32 mask;
    mask = 0x20000;
    func_80021FA4(0x1E, 0x9B, D_80040F2C, arg0);
    for (i = 0; i < 6; i++) {
        if (arg0 & mask) {
            func_80021FA4(0x84, 0x9B, D_80040F38, (s32)D_8003F854[i]);
            return;
        }
        mask >>= 1;
    }
}
