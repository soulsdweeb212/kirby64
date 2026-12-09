#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019C9B0(f32 arg0, u8 arg1);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C750;

void func_801FF974_ovl8(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021C750);
    }
    func_8019C9B0(20.0f, 9U);
    func_8019F3B0();
}
