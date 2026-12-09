#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];

s32 func_800A447C(s32, s32, s32 *);     /* extern */
s32 func_8019B424(s32);                         /* extern */
s32 func_8019BE9C(s32);                     /* extern */
s32 func_8019F3B0();                            /* extern */
s32 func_801A0D74();                                /* extern */
extern s32 D_8021C3D0;

void func_801F3408_ovl8(s32 arg0) {
    s32 sp1C;

    sp1C = func_801A0D74();
    func_8019B424(arg0);
    func_8019BE9C(6);
    if (sp1C == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 1, &D_8021C3D0);
    }
    func_8019F3B0();
}
