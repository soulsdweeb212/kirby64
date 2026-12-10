#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9FE0[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C3E8;

void func_801F3AC4_ovl8(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (D_800E9FE0[*D_8004A7C4] != 0) {
        var_v1 = func_801A0D74(arg0);
    }
    if (var_v1 == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021C3E8);
    }
    func_8019BE9C(6);
    func_8019F3B0();
}
