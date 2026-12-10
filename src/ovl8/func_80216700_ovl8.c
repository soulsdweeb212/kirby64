#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_8021CD38;

void func_80216700_ovl8(s32 arg0) {
loop_1:
    func_800AECC0(3.0f);
    func_800AED20(3.0f);
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_8021CD38);
    goto loop_1;
}
