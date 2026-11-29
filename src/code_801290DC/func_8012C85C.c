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

void func_8012C85C(s32 arg0, S_C85C *arg1) {
    arg1->v[0] = arg1->v[3] = D_800E25D0[arg0];
    arg1->v[1] = arg1->v[4] = D_800E2790[arg0];
    arg1->v[2] = arg1->v[5] = D_800E2950[arg0];
    arg1->v[6] = 0.0f;
    arg1->w = 0;
}

extern S_C85C D_8012E948;
void func_8015439C(void);
s32 func_8011BF4C(S_C85C *, s32);

s32 func_8012C3F8(void) {
    s32 ret = 0;
    s32 *p = (s32 *)D_800E0490[*D_8004A7C4];
    if (p != NULL) {
        if ((D_8012E948.w = *p) != 0) {
            func_8015439C();
            ret = func_8011BF4C(&D_8012E948, 0);
        }
    }
    return ret;
}

void func_8012C36C(Vec3f_C *arg0) {
    D_8012E948.v[0] = arg0->x;
    D_8012E948.v[1] = arg0->y;
    D_8012E948.v[2] = arg0->z;
    D_8012E948.v[3] = D_800E2B10[*D_8004A7C4];
    D_8012E948.v[4] = D_800E2CD0[*D_8004A7C4];
    D_8012E948.v[5] = D_800E2E90[*D_8004A7C4];
    D_8012E948.v[6] = D_800E17D0[*D_8004A7C4];
}

void func_801529C0(void);
s32 func_80154428(Vec3f_C *);

s32 func_8012B9E8(void) {
    Vec3f_C v;
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8AE0[*D_8004A7C4] = 0;
        D_800E8920[*D_8004A7C4] = D_800E8AE0[*D_8004A7C4];
        return 0;
    }
    v.x = D_800E25D0[*D_8004A7C4];
    v.y = D_800E2790[*D_8004A7C4];
    v.z = D_800E2950[*D_8004A7C4];
    func_801529C0();
    return func_80154428(&v);
}
