#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800D709C;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern f32 D_800EAA60[];
extern f32 func_800F951C(s32, f32, s32, f32);

void func_801EB84C(void) {
    f32 dist;
    s32 t;

    if (D_800EAA60[*D_8004A7C4] == -1.0f) {
        dist = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], D_800E5F90[D_800D7098], D_800E6BD0[D_800D7098]);
    } else {
        dist = func_800F951C(D_800E5F90[*D_8004A7C4], D_800E6BD0[*D_8004A7C4], D_800E5F90[D_800D709C], D_800E6BD0[D_800D709C]);
    }
    t = ((dist < 0.0f) ? -dist : dist) * 0.125f;
    D_800E3750[*D_8004A7C4] = -(960.0f / (f32)(t * t));
    D_800E3210[*D_8004A7C4] = 480.0f / (f32)t;
    D_800E64D0[*D_8004A7C4] = D_800EAA60[*D_8004A7C4] * 8.0f;
}
