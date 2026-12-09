#include "common.h"

extern s32 func_80154CFC_ovl5(s32);
typedef struct { f32 x, y, z; } Vec3f_D4;
extern s32 func_80155C68_ovl5(s32, Vec3f_D4 *);
extern s32 *D_8004A7C4;
extern s32 D_800E0490[];
extern s32 D_800E8920[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E41D0[];

s32 func_8012D4DC(s32 arg0, s32 arg1);

s32 func_801555B0_ovl5(s32 arg0, s32 arg1) {
    s32 ret;
    Vec3f_D4 v;
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = 0;
        return 0;
    }
    v.x = D_800E25D0[*D_8004A7C4];
    v.y = D_800E2790[*D_8004A7C4];
    v.z = D_800E2950[*D_8004A7C4];
    ret = func_80155C68_ovl5(arg1, &v);
    func_80154CFC_ovl5(arg0);
    return ret;
}

typedef struct { s32 x; } W_DD20;
typedef struct {
    f32 v[7];
    W_DD20 w;
} S_8012DD20;
extern void func_8011BF4C(S_8012DD20 *, s32);

