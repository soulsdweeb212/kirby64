#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_8021C520;
void func_800A447C(s32, s32, void *);
void func_8019B424(s32);
void func_8019BE9C(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);

void func_801F889C_ovl8(s32 arg0) {
    s32 pad;
    s32 ret;

    ret = func_801A0D74(arg0);

    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019B424(arg0);
    }
    if (ret == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 7, &D_8021C520);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(6);
    }
    func_8019F3B0();
}
