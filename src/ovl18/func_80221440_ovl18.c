#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);

s32 func_8021F5CC_ovl18();                      /* extern */
extern s32 D_8022ABA8;

void func_80221440_ovl18(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 1, &D_8022ABA8);
    }
    func_8021F5CC_ovl18();
}
