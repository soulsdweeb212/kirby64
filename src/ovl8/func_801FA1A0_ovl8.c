#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_8019BE9C(s32);
void func_8019F3B0(void);

extern s32 D_8021C588;

void func_801FA1A0_ovl8(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021C588);
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(6);
        func_8019F3B0();
    }
}
