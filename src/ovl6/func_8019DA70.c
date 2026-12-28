#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];

f32 func_800F951C(s32, f32, s32, f32);
f32 sqrtf(f32);

f32 func_8019DA70(s32 arg0) {
    f32 dist;
    f32 dx;
    f32 dy;

    if ((dist = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], D_800E5F90[arg0], D_800E6BD0[arg0])) == 9999.0f) {
        dx = D_800E25D0[*D_8004A7C4] - D_800E25D0[arg0];
        dy = D_800E2950[*D_8004A7C4] - D_800E2950[arg0];
        dist = sqrtf(dx * dx + dy * dy);
    }
    return dist;
}
