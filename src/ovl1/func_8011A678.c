#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800D6B10;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];

void func_80112B4C();
void func_800AECC0(f32);
void func_800AED20(f32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_8011A678(s32 *arg0) {
    s32 i = *arg0;
    f32 dx = D_800E25D0[0] - D_800E25D0[i];
    f32 dy;

    if (ABSF(dx) < 80.0f) {
        dy = D_800E2790[0] - D_800E2790[i];
        if (ABSF(dy) < 80.0f) {
            func_800AECC0(D_800D6B10);
            func_800AED20(D_800D6B10);
            D_800DEF90[*D_8004A7C4] = func_80112B4C;
        }
    }
    func_80112B4C(arg0);
}
