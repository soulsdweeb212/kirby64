#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021CD2C;

void func_80216184_ovl8(s32 arg0) {
    s32 sp1C;

    sp1C = func_801A0D74(arg0);
    func_8019BE9C(6);
    if (sp1C == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021CD2C);
    }
    func_8019F3B0();
}
