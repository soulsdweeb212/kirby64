#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern f32 D_800E25D0[], D_800E2950[];
extern s32 D_800E41D0[];
extern f32 D_801F4B20, D_801F4B24;
extern void func_80019090(f32 *, s32, s32);
extern f32 func_800F89C0(f32 *, f32 *);

void func_801E4A74(void) {
    u8 *obj;
    f32 v1[3];
    f32 v2[3];
    f32 old;
    f32 a;
    s32 sign;

    obj = *(u8 **)(D_800DFBD0[*D_8004A7C4] + 0x10);
    v1[0] = 0.0f;
    v1[1] = 0.0f;
    v1[2] = 2.0f;
    func_80019090(v1, 2, D_800E41D0[*D_8004A7C4]);
    v2[0] = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    v2[1] = 0.0f;
    v2[2] = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    a = func_800F89C0(v1, v2);
    old = *(f32 *)(obj + 0x34);
    if (a < 0.0f) {
        sign = -1;
    } else {
        sign = 1;
    }
    *(f32 *)(obj + 0x34) += D_801F4B20 * sign;
    a = (*(f32 *)(obj + 0x34) < 0.0f) ? -*(f32 *)(obj + 0x34) : *(f32 *)(obj + 0x34);
    if (D_801F4B24 < a) {
        *(f32 *)(obj + 0x34) = old;
    }
}
