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

typedef struct { s32 x; } W_DD20;
typedef struct {
    f32 v[7];
    W_DD20 w;
} S_8012DD20;
extern void func_8011BF4C(S_8012DD20 *, s32);

void func_80155D50_ovl5(S_8012DD20 *arg0, W_DD20 arg1, s32 arg2, s32 arg3) {
    arg0->v[0] = D_800E25D0[arg3];
    arg0->v[1] = D_800E2790[arg3];
    arg0->v[2] = D_800E2950[arg3];
    arg0->v[3] = D_800E2B10[arg3];
    arg0->v[4] = D_800E2CD0[arg3];
    arg0->v[5] = D_800E2E90[arg3];
    arg0->v[6] = D_800E41D0[arg3];
    arg0->w.x = arg1.x;
    func_8011BF4C(arg0, arg2);
}
