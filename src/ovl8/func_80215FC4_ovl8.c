#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_8021CD14;

void func_80215FC4_ovl8(s32 arg0) {
    func_800AECC0(3.0f);
    func_800AED20(3.0f);
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 3, &D_8021CD14);
}
