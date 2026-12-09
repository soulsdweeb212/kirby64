#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021C820;

void func_80203F84_ovl8(s32 arg0) {
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021C820);
}
