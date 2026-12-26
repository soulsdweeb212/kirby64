#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];

void func_80019090(f32 *, s32, f32);

void func_8020059C_ovl8(void *arg0) {
    void *obj;
    f32 angle;
    f32 v[3];

    obj = *(void **)((u8 *)*(void **)((u8 *)arg0 + 0x3C) + 0x10);
    angle = *(f32 *)((u8 *)obj + 0x30);
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[0] = D_800E6A10[*D_8004A7C4];
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        angle = -angle;
    }
    func_80019090(v, 4, angle);
    D_800EA6E0[*D_8004A7C4] = v[0] * 24.0f;
    D_800EA8A0[*D_8004A7C4] = v[1] * 24.0f;
    D_800EAA60[*D_8004A7C4] = v[0] * -2.0f;
    D_800EAC20[*D_8004A7C4] = v[1] * -2.0f;
    D_800EADE0[*D_8004A7C4] = v[0] * -4.0f;
    D_800EAFA0[*D_8004A7C4] = v[1] * -4.0f;
}
