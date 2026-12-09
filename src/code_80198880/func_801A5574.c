#include "common.h"

void func_801A0D74(void);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2E90[];
extern u32 D_800E8920[];
extern s32 D_800E8E60[];
extern s32 D_800EC2E0[];

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801A5574(void) {
    f32 dx;
    f32 dz;

    if (D_800E8E60[*D_8004A7C4] != 1) {
        func_801A0D74();
        if (D_800E8920[*D_8004A7C4] == 1U && D_800EC2E0[*D_8004A7C4] == 0) {
            dx = D_800E25D0[*D_8004A7C4] - D_800E2B10[*D_8004A7C4];
            dz = D_800E2950[*D_8004A7C4] - D_800E2E90[*D_8004A7C4];
            if (ABSF(dx) >= 65535.0f || ABSF(dz) >= 65535.0f) {
                D_800EC2E0[*D_8004A7C4] = 1;
            }
        }
    }
}
