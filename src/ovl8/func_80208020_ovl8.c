#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019B2C0(s32 mode);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C924;

void func_80208020_ovl8(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 8, &D_8021C924);
    }
    func_8019BE9C(6);
    func_8019B2C0(1);
    func_8019F3B0();
}
