#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E9AA0[];
extern s32 D_801964E8;
extern f32 D_8022F76C;
extern u8 func_80155E6C[];

typedef struct { f32 v[7]; void *w; } S_802985F8;
s32 func_8011BF4C(S_802985F8 *, void *);

void func_80220138(s32 arg0) {
    S_802985F8 s;

    if (D_800E9AA0[*D_8004A7C4] != 0) {
        s.v[3] = D_800E25D0[*D_8004A7C4];
        s.v[0] = s.v[3];
        s.v[1] = D_800E2790[*D_8004A7C4] + 240.0f;
        s.v[5] = D_800E2950[*D_8004A7C4];
        s.v[2] = s.v[5];
        s.v[4] = D_800E2790[*D_8004A7C4] + 239.0f;
        s.v[6] = D_8022F76C;
        s.w = &D_801964E8;
        func_8011BF4C(&s, func_80155E6C + 0x6C);
        D_800E9AA0[*D_8004A7C4] = 0;
    }
}
