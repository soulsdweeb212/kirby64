#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);

extern s32 D_8021CBA0;

void func_8021225C_ovl8(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 4, &D_8021CBA0);
}
