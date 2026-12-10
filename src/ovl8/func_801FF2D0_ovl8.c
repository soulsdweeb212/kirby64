#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];

s32 func_800A447C(s32, s32, s32 *);     /* extern */
s32 func_8019B424(s32);                         /* extern */
s32 func_8019BE9C(s32);                     /* extern */
s32 func_8019F3B0();                            /* extern */
s32 func_801A0D74();                                /* extern */
extern s32 D_8021C738;

void func_801FF2D0_ovl8(s32 arg0) {
    s32 sp18;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_801A0D74();
    var_v1 = temp_v0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        sp18 = temp_v0;
        func_8019B424(arg0);
        var_v1 = sp18;
    }
    if (var_v1 == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021C738);
    }
    func_8019BE9C(6);
    func_8019F3B0();
}
