#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019A9AC(f32, f32);
s32 func_8019B260(f32 arg0);
s32 func_8019B424(s32);
s32 func_8019BD38();
void func_801FE2D8_ovl8(s32 arg0);

extern f32 D_8021D9C4;

void func_801FE594_ovl8(s32 arg0) {
    u8 *sp1C;


    sp1C = D_800E1B50[*D_8004A7C4];
    if ((func_8019BD38() != 0) && ((*(u8 *)((u8 *)(sp1C) + 0x3C)) == 0)) {
        func_80199F1C(arg0);
        return;
    }
    if (func_8019A9AC(-1.0f, 240.0f) == 3) {
        D_800E6690[*D_8004A7C4] = 0.0f;

        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_8021D9C4;
        func_8019B424(arg0);
        if (func_8019B260(80.0f) == 1) {
            D_800DDC50[*D_8004A7C4] = 2;
        } else {
            D_800DDC50[*D_8004A7C4] = 1;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FE2D8_ovl8);
    }
}
