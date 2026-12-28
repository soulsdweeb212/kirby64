#include "common.h"

extern f32 D_800D7164;
extern f32 D_800D7168;
extern f32 D_800D716C;
extern f32 D_801E557C;

void func_801DD09C_ovl16(f32 *, s32);

void func_801DD040_ovl16(s32 arg0) {
    f32 v[3];

    v[0] = 0.0f;
    v[1] = D_800D7164 + D_801E557C;
    v[2] = D_800D716C - D_800D7168;
    func_801DD09C_ovl16(v, arg0);
}
