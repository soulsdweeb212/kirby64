#include "common.h"

typedef struct {
    f32 x, y, z;
} V3;

typedef struct {
    f32 x;
    f32 y;
    s32 range;
    s32 base;
} Unk8022ACA4;

typedef struct {
    u8 pad0[8];
    f32 unk8;
} Unk800E1B50;

extern s32 *D_8004A7C4;
extern Unk800E1B50 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern s32 D_800E8920[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern Unk8022ACA4 D_8022ACA4[];

s32 func_80018A44(s32);
s32 func_80019090(V3 *, s32, f32);

void func_80225958_ovl18(void) {
    Unk800E1B50 *sp3C = D_800E1B50[*D_8004A7C4];
    s32 temp_v0;
    V3 sp2C;
    s32 var_a3;

    temp_v0 = func_80018A44(4);
    var_a3 = temp_v0;
    if (temp_v0 == D_800E93A0[*D_8004A7C4]) {
        var_a3 = (temp_v0 + 1 >= 4) ? 0 : temp_v0 + 1;
    }
    D_800E93A0[*D_8004A7C4] = var_a3;
    var_a3 = D_8022ACA4[D_800E93A0[*D_8004A7C4]].base + func_80018A44(D_8022ACA4[D_800E93A0[*D_8004A7C4]].range);
    D_800E9560[*D_8004A7C4] = var_a3;
    sp2C.z = 0.0f;
    sp2C.y = 0.0f;
    sp2C.x = -6.0f;
    func_80019090(&sp2C, 4, var_a3 * 0.7853982f);
    D_800E3050[*D_8004A7C4] = sp2C.x;
    D_800E3210[*D_8004A7C4] = sp2C.y;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E25D0[*D_8004A7C4] = D_8022ACA4[D_800E93A0[*D_8004A7C4]].x;
    D_800E2790[*D_8004A7C4] = D_8022ACA4[D_800E93A0[*D_8004A7C4]].y;
    D_800E2950[*D_8004A7C4] = sp3C->unk8;
}
