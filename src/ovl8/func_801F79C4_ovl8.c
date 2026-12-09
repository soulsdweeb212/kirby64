#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021C4C0;

void func_801F79C4_ovl8(s32 arg0) {
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8021C4C0);
}
