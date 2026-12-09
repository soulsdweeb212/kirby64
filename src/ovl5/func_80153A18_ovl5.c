#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_C;
extern s32 *D_8004A7C4;
extern s32 D_800E0490[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

typedef struct { f32 v[7]; s32 w; } S_C85C;
extern S_C85C D_8012E948;
void func_8015439C_ovl5(void);
s32 func_8011BF4C(S_C85C *, s32);

s32 func_8012C3F8(void);

void func_801529C0_ovl5(void);
s32 func_80154428_ovl5(f32 *);

s32 func_80153A18_ovl5(void) {
    f32 v[4];
    if (D_800E0490[*D_8004A7C4] == 0) {
        D_800E8AE0[*D_8004A7C4] = 0;
        D_800E8920[*D_8004A7C4] = D_800E8AE0[*D_8004A7C4];
        return 0;
    }
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[*D_8004A7C4];
    func_801529C0_ovl5();
    return func_80154428_ovl5(v);
}
