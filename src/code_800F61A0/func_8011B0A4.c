#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E3050[];
extern f32 D_80128D60;
extern f32 D_80128D64;
void func_8011B050(void);
void func_800B4924(s32 *);

void func_8011B0A4(s32 *arg0) {
    f32 diff;
    f32 vel;
    s32 i;

    i = *arg0;
    diff = D_800E25D0[0] - (D_800E25D0[i] + D_80128D60);
    if (diff > 450.0f) {
        vel = diff - 450.0f;
        if (vel < 3.5f) {
            vel = 3.5f;
        }
    } else {
        vel = 3.5f;
    }
    if (D_80128D64 < D_800E25D0[i] + vel) {
        vel = D_80128D64 - D_800E25D0[i];
        D_800DEF90[*D_8004A7C4] = func_8011B050;
    }
    D_800E3050[i] = vel;
    func_800B4924(arg0);
}
