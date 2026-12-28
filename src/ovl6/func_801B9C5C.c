#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
void func_800AA018(s32);
void func_800AF27C(f32 *);
extern s32 D_801CC964;
extern f32 D_801CE408;

void func_801B9C5C(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(obj + 0x98) = &D_801CC964;
    func_800AA018(0x100EC);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801CE408;
    func_800AF27C(D_800E6690);
    D_800DDC50[*D_8004A7C4] = 5;
}
