#include "common.h"

typedef struct { s32 a; s32 b; s32 c; s32 d; } E16;
typedef struct { s32 pad; E16 *p; } H8;
extern H8 *D_80129114;
extern s32 *D_8004A7C4;
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern s32 D_800E6BD0[];
extern f32 D_80128F1C;
void func_8001E344(f32 *, s32, s32);
f32 func_800F89C0(f32 *, f32 *);

f32 func_8011E374(void) {
    f32 r;
    s32 b;
    f32 v2[3];
    f32 v1[3];

    b = D_80129114->p[D_800E5F90[*D_8004A7C4]].b;
    v2[1] = 0.0f;
    v1[0] = 0.0f;
    v1[1] = 0.0f;
    v1[2] = D_800E6A10[*D_8004A7C4];
    v2[1] = 0;
    func_8001E344(v2, b, D_800E6BD0[*D_8004A7C4]);
    r = func_800F89C0(v1, v2);
    if (r < 0.0f) {
        r += D_80128F1C;
    }
    return r;
}
