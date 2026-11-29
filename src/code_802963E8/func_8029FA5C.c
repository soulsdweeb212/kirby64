#include "common.h"

extern u32 *D_8004A7C4;
extern s32 D_800D6B54;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E7B20;
extern s32 D_8012E804;
extern char D_8022FAD0[];
extern char D_8022FAF0[];
void func_80155C68(void *, f32 *);
void func_80154648(s32, void *, void *);

void func_8029FA5C(s32 arg0) {
    f32 v[3];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[0];
    if (D_800E7B20 != 0.0f && D_800D6B54 == 0) {
        if (D_8012E804 != 4) {
            v[0] = D_800E25D0[*D_8004A7C4];
            v[1] = D_800E2790[*D_8004A7C4];
            v[2] = D_800E2950[*D_8004A7C4];
            func_80155C68(D_8022FAD0, v);
        } else {
            func_80154648(0, D_8022FAF0, D_8022FAD0);
        }
    }
}
