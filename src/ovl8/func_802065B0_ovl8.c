#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_8019F3D0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C8B4;

void func_802065B0_ovl8(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_8021C8B4);
    }
    if (D_800E9C60[*D_8004A7C4] == 0) {
        func_8019F3D0();
    }
}
