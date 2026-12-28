#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_8019B424(s32);
void func_8020A510_ovl8(s32 arg0);

void func_8020A694_ovl8(s32 arg0) {
    if (func_8019A7E8(200.0f) != 0) {
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020A510_ovl8);
        return;
    }
    func_8019B424(arg0);
}
