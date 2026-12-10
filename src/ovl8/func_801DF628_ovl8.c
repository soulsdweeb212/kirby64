#include "common.h"

void pad_801DF628(s32 *p) {
    p[0] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
void func_800A447C(s32, s32, void *);
void func_801A6C10(s32 arg0);

extern s32 D_8021BDE0;
extern s32 D_8021BDE8;

void func_801DF628_ovl8(s32 arg0) {
    s32 var_v0;

    var_v0 = *D_8004A7C4;
    if (D_800E8AE0[var_v0] & 1) {
        D_800DDC50[var_v0] = -1;
        func_801A6C10(arg0);
        var_v0 = *D_8004A7C4;
    }
    func_800A447C((s32) D_800E7880[var_v0], 2, &D_8021BDE0);
loop_3:
    func_800A447C(D_800DDC50[*D_8004A7C4], 8, &D_8021BDE8);
    goto loop_3;
}
