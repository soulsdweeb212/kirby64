#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x14]; s32 f14; } P;
extern P *D_800DFBD0[];
extern f32 D_801F4CAC, D_801F4CB0;
extern s32 D_801F4D60;
extern s32 func_80018A44(s32);
extern f32 func_8002D6E0(f32), func_80035810(f32);
extern void func_800B2340(V3 *, s32, s32);
V3 func_801F1E48(void) {
    V3 sp34;
    V3 sp28;
    f32 sp24;
    f32 sp20;
    func_800B2340(&sp34, D_800DFBD0[D_801F4D60]->f14, D_801F4D60);
    sp24 = (f32) func_80018A44(7) * 20.0f + 50.0f;
    sp20 = (f32) func_80018A44(0x13) * 5.0f - 45.0f;
    sp28.x = func_80035810(sp20 * D_801F4CAC / 180.0f) * sp24 + sp34.x;
    sp28.y = sp34.y + 20.0f;
    sp28.z = -func_8002D6E0(sp20 * D_801F4CB0 / 180.0f) * sp24 + sp34.z;
    return sp28;
}
