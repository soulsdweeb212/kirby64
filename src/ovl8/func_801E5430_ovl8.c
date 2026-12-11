#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
void func_800A7678(s32);
void func_800FB914(s32);

void func_801E5430_ovl8(s32 arg0) {
    func_800FB914(1);
    func_800A7678(0x98);
    D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4] * 0.5f;
    D_800E6690[*D_8004A7C4] = 0.0f;
}
