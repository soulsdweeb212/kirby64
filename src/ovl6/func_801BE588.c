#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern s32 D_800E83E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
void func_801A0880(void);

void func_801BE588(s32 arg0) {
    func_801A0880();
    if ((f32) D_800E5F90[*D_8004A7C4] == D_800EA6E0[*D_8004A7C4] && D_800E83E0[*D_8004A7C4] == 10) {
        if (D_800EAA60[*D_8004A7C4] == 1.0f && D_800EA8A0[*D_8004A7C4] < D_800E6BD0[*D_8004A7C4]) {
            D_800EAA60[*D_8004A7C4] *= -1.0f;
        } else if (D_800EAA60[*D_8004A7C4] == -1.0f && D_800E6BD0[*D_8004A7C4] < D_800EA8A0[*D_8004A7C4]) {
            D_800EAA60[*D_8004A7C4] *= -1.0f;
        }
        D_800E64D0[*D_8004A7C4] = D_800EAA60[*D_8004A7C4] + D_800EAA60[*D_8004A7C4];
    } else {
        D_800E64D0[*D_8004A7C4] = 0.0f;
        D_800E5F90[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    }
}
