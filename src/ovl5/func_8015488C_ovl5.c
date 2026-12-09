#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_C;
extern s32 *D_8004A7C4;
extern s32 D_800E0490[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E17D0[];

typedef struct { f32 v[7]; s32 w; } S_C85C;

void func_8015488C_ovl5(s32 arg0, S_C85C *arg1) {
    arg1->v[0] = arg1->v[3] = D_800E25D0[arg0];
    arg1->v[1] = arg1->v[4] = D_800E2790[arg0];
    arg1->v[2] = arg1->v[5] = D_800E2950[arg0];
    arg1->v[6] = 0.0f;
    arg1->w = 0;
}

extern S_C85C D_8012E948;
void func_8015439C_ovl5(void);
s32 func_8011BF4C(S_C85C *, s32);



void func_801529C0_ovl5(void);
s32 func_80154428_ovl5(Vec3f_C *);

