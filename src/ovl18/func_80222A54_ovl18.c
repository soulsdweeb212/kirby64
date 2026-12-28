#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_8019B424(s32);
void func_8019BE9C(s32);
s32 func_801A0D74(s32);
void func_8021F5CC_ovl18(void);
extern s32 D_8022AC08;

void func_80222A54_ovl18(s32 arg0) {
    s32 v;

    v = func_801A0D74(arg0);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019B424(arg0);
    }
    if (v == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 7, &D_8022AC08);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(6);
    }
    func_8021F5CC_ovl18();
}
