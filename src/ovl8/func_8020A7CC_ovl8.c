#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_800B67A8(s32 arg0);

extern s32 D_8021C9A8;

void func_8020A7CC_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021C9A8);
}
