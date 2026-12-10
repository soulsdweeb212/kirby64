#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_8019D4D0(f32, s32);
void func_8019F3D0(void);
s32 func_801A0D74(s32);

extern s32 D_8021C7F4;

void func_80202C28_ovl8(s32 arg0) {
    if (func_801A0D74(arg0) == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021C7F4);
    }
    func_8019D4D0(10.0f, 6);
    if (D_800E9C60[*D_8004A7C4] == 0) {
        func_8019F3D0();
    }
}
