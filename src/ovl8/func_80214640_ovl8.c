#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8019B424(void);
void func_80214480_ovl8(s32 arg0);

void func_80214640_ovl8(void) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    func_8019B424();
    if ((D_800E98E0[*D_8004A7C4] != 0) && ((*(u8 *)((u8 *)(sp1C) + 0x3C)) == 0) && (func_8019A9AC(320.0f, 320.0f) == 3)) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80214480_ovl8);
    }
}
