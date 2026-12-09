#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];

typedef struct { f32 v[7]; s32 w; } S_C85C;
extern S_C85C D_8012E948;
s32 func_8011BF4C(S_C85C *, s32);

void func_8015449C_ovl5(s32 arg0, s32 arg1) {
    D_8012E948.v[0] = D_800E25D0[*D_8004A7C4];
    D_8012E948.v[1] = D_800E2790[*D_8004A7C4];
    D_8012E948.v[2] = D_800E2950[*D_8004A7C4];
    D_8012E948.v[3] = D_800E2B10[*D_8004A7C4];
    D_8012E948.v[4] = D_800E2CD0[*D_8004A7C4];
    D_8012E948.v[5] = D_800E2E90[*D_8004A7C4];
    D_8012E948.v[6] = D_800E17D0[*D_8004A7C4];
    D_8012E948.w = arg0;
    func_8011BF4C(&D_8012E948, arg1);
}
