#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021CCE8;

void func_80215464_ovl8(s32 arg0) {
    f32 sp1C;

    sp1C = (f32) func_801A0D74(arg0);
    func_8019BE9C(0xA);
    if (sp1C == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8021CCE8);
    }
    func_8019F3B0();
}
