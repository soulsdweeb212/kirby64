#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0490[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_801529C0_ovl5(void);
s32 func_80154428_ovl5(f32 *);

s32 func_80153AD4_ovl5(void) {
    s32 ret;
    f32 v[3];
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8AE0[*D_8004A7C4] = 0;
        D_800E8920[*D_8004A7C4] = D_800E8AE0[*D_8004A7C4];
        return 0;
    }
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    ret = func_80154428_ovl5(v);
    func_801529C0_ovl5();
    return ret;
}
