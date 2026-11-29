#include "common.h"

/* identical to func_8012D3F4 (matched), with its names changed by decompdecomp */
extern s32 func_801548DC(s32);
extern s32 func_80155C68(s32, f32 *);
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

s32 func_8012D468(s32 arg0) {
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = 0;
        return 0;
    }
    func_801548DC(arg0);
    return D_800E8920[*D_8004A7C4];
}

s32 func_8012D4DC(s32 arg0, s32 arg1) {
    f32 v[3];
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = 0;
        return 0;
    }
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    func_801548DC(arg0);
    return func_80155C68(arg1, v);
}

s32 func_8012D580(s32 arg0, s32 arg1) {
    f32 v[3];
    s32 ret;
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8920[*D_8004A7C4] = 0;
        return 0;
    }
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    ret = func_80155C68(arg1, v);
    func_801548DC(arg0);
    return ret;
}

typedef struct {
    f32 v[7];
    f32 w;
} S_8012DD20;

void func_8012DD20(S_8012DD20 *arg0, f32 arg1, s32 arg2, s32 arg3) {
    arg0->v[0] = D_800E25D0[arg3];
    arg0->v[1] = D_800E2790[arg3];
    arg0->v[2] = D_800E2950[arg3];
    arg0->v[3] = D_800E2B10[arg3];
    arg0->v[4] = D_800E2CD0[arg3];
    arg0->v[5] = D_800E2E90[arg3];
    arg0->v[6] = D_800E41D0[arg3];
    arg0->w = arg1;
    func_8011BF4C(arg0, arg2);
}
