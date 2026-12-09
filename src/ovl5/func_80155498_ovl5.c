#include "common.h"

/* identical to func_8012D3F4 (matched), with its names changed by decompdecomp */
extern s32 func_801548DC_ovl5(s32);
extern s32 func_80155C68_ovl5(s32, f32 *);
extern void func_8011BF4C(void *, s32);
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

s32 func_80155498_ovl5(s32 arg0) {
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = 0;
        return 0;
    }
    func_801548DC_ovl5(arg0);
    return D_800E8920[*D_8004A7C4];
}



typedef struct {
    f32 v[7];
    f32 w;
} S_8012DD20;

