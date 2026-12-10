#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8019B424(void);
void func_8019BE9C(s32);

extern s32 func_8020F008_ovl8;

void func_8020F5D4_ovl8(void) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    func_8019B424();
    func_8019BE9C(6);
    if (((*(u8 *)((u8 *)(sp1C) + 0x3C)) == 0) && (func_8019A9AC(160.0f, 480.0f) == 3)) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020F008_ovl8);
    }
}
