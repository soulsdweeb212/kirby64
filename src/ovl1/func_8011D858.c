#include "common.h"

typedef struct {
    f32 x, y, z;
    f32 radius;
    f32 height;
} S_8011D858;

f32 func_800F9828(s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_80128EF4;

s32 func_8011D858(S_8011D858 *arg0, s32 arg1, f32 scale) {
    f32 z;
    f32 y;
    f32 x;
    f32 dx, dy, dz;

    if (D_800DD710[arg1] == -1) {
        return 0;
    }
    x = D_800E25D0[*D_8004A7C4] + arg0->x;
    y = D_800E2790[*D_8004A7C4] + arg0->y;
    z = D_800E2950[*D_8004A7C4] + arg0->z;
    dx = x - D_800E25D0[arg1];
    if (arg0->radius * scale < dx || dx < -arg0->radius * scale) {
        return 0;
    }
    dy = y - D_800E2790[arg1];
    if (arg0->height * scale < dy || dy < -arg0->height * scale) {
        return 0;
    }
    dz = z - D_800E2950[arg1];
    if (arg0->radius * scale < dz || dz < -arg0->radius * scale) {
        return 0;
    }
    if (func_800F9828(*D_8004A7C4, arg1) == D_80128EF4) {
        return 0;
    }
    return 1;
}
