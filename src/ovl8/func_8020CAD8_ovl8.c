#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
void func_800A447C(s32, s32, void *);
void func_8019B2C0(s32 mode);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021CA5C;

void func_8020CAD8_ovl8(s32 arg0) {
    f32 sp1C;

    sp1C = (f32) func_801A0D74(arg0);
    func_8019B2C0(1);
    if (sp1C == 0.0f) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, &D_8021CA5C);
    }
    func_8019F3B0();
}
