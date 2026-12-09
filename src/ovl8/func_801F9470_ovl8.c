#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800B6B8C(s32 arg0);

extern s32 D_8021C53C;

void func_801F9470_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021C53C);
}
