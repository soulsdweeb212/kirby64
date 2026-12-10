#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 D_800E7880[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 func_80212A70_ovl8;

void func_80212CD0_ovl8(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        if (D_800E7880[*D_8004A7C4] == 2) {
            if (func_8019A9AC(160.0f, 400.0f) == 2) {
                D_800DDC50[*D_8004A7C4] = 3;
                func_800B1EC8(D_800DE510[*D_8004A7C4], &func_80212A70_ovl8);
            }
        } else if (func_8019A9AC(160.0f, 20.0f) == 2) {
            D_800DDC50[*D_8004A7C4] = 3;
            func_800B1EC8(D_800DE510[*D_8004A7C4], &func_80212A70_ovl8);
        }
    }
    func_8019F3B0();
}
