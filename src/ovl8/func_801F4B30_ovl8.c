#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_8019B2C0(s32 mode);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C424;

void func_801F4B30_ovl8(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 4, &D_8021C424);
    }
    func_8019BE9C(1);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019B2C0(2);
    }
    func_8019F3B0();
}
