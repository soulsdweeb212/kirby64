#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_8021CCB0;

void func_80214EEC_ovl8(s32 arg0) {
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 3, &D_8021CCB0);
}
