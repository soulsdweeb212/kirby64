#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
s32 func_801A0D74(s32);

s32 func_8021F5CC_ovl18();                      /* extern */
extern s32 D_8022AC2C;

void func_8022383C_ovl18(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 1, &D_8022AC2C);
    }
    func_8019BE9C(6);
    func_8021F5CC_ovl18();
}
