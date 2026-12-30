#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EAC20[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
f32 sqrtf(f32);
f32 func_8001870C(f32, f32);
void func_800F8E6C(s32 *);
void func_800B2AD4(f32 *, s32, s32);

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_801D8520_ovl8(s32 *arg0) {
    f32 pitch;
    f32 yaw;
    f32 diff;
    f32 scale;
    f32 dy;
    f32 v[3];

    v[0] = D_800E25D0[0] - D_800E25D0[*D_8004A7C4];
    v[1] = (D_800E2790[0] + 20.0f) - D_800E2790[*D_8004A7C4];
    v[2] = D_800E2950[0] - D_800E2950[*D_8004A7C4];
    scale = (sqrtf(v[2] * v[2] + (v[1] * v[1] + v[0] * v[0])) / 24.0f) + 3.0f;
    dy = D_800E2790[0] - D_800E2CD0[0];
    D_800E5F90[*D_8004A7C4] = D_800E5F90[0];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[0];
    D_800E6150[*D_8004A7C4] = D_800E6150[0];
    D_800E6D90[*D_8004A7C4] = D_800E6D90[0];
    D_800E25D0[*D_8004A7C4] = D_800E25D0[0];
    D_800E2790[*D_8004A7C4] = D_800E2790[0];
    D_800E2950[*D_8004A7C4] = D_800E2950[0];
    D_800E2B10[*D_8004A7C4] = D_800E2B10[0];
    D_800E2CD0[*D_8004A7C4] = D_800E2CD0[0];
    D_800E2E90[*D_8004A7C4] = D_800E2E90[0];
    D_800E64D0[*D_8004A7C4] = D_800E64D0[0] * scale;
    func_800F8E6C(arg0);
    v[0] = D_800E25D0[*D_8004A7C4];
    v[1] = D_800E2790[*D_8004A7C4] + dy * scale * 0.5f;
    v[2] = D_800E2950[*D_8004A7C4];
    D_800E25D0[*D_8004A7C4] = D_800E2B10[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4] = D_800EB160[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4] = D_800EB320[*D_8004A7C4];
    func_800B2AD4(v, 0, 0xFFFF);
    pitch = func_8001870C(sqrtf(v[2] * v[2] + v[0] * v[0]), v[1]);
    yaw = func_8001870C(v[0], v[2]);
    while (3.1415927f <= pitch) {
        pitch -= 6.2831855f;
    }
    while (pitch <= -3.1415927f) {
        pitch += 6.2831855f;
    }
    while (3.1415927f <= yaw) {
        yaw -= 6.2831855f;
    }
    while (yaw <= -3.1415927f) {
        yaw += 6.2831855f;
    }
    if (pitch + 0.03926991f < D_800EA6E0[*D_8004A7C4]) {
        D_800EA6E0[*D_8004A7C4] -= 0.03926991f;
        if (D_800EA6E0[*D_8004A7C4] < 0.34906587f) {
            D_800EA6E0[*D_8004A7C4] = 0.34906587f;
        }
    } else if (D_800EA6E0[*D_8004A7C4] < pitch - 0.03926991f) {
        D_800EA6E0[*D_8004A7C4] += 0.03926991f;
        if (1.5707964f < D_800EA6E0[*D_8004A7C4]) {
            D_800EA6E0[*D_8004A7C4] = 1.5707964f;
        }
    }
    diff = yaw - D_800EAC20[*D_8004A7C4];
    if (3.1415927f < ABS(diff)) {
        if (diff < 0.0f) {
            diff = (yaw + 6.2831855f) - D_800EAC20[*D_8004A7C4];
        } else {
            diff = yaw - (D_800EAC20[*D_8004A7C4] + 6.2831855f);
        }
    }
    if (0.03926991f < ABS(diff)) {
        D_800EAC20[*D_8004A7C4] += (diff > 0.0f) ? 0.03926991f : -0.03926991f;
    }
    while (3.1415927f < D_800EAC20[*D_8004A7C4]) {
        D_800EAC20[*D_8004A7C4] -= 3.1415927f;
    }
    while (D_800EAC20[*D_8004A7C4] < -3.1415927f) {
        D_800EAC20[*D_8004A7C4] += 3.1415927f;
    }
    if (D_800EAC20[*D_8004A7C4] < -1.0471976f) {
        D_800EAC20[*D_8004A7C4] = -1.0471976f;
    }
    if (1.0471976f < D_800EAC20[*D_8004A7C4]) {
        D_800EAC20[*D_8004A7C4] = 1.0471976f;
    }
    if (ABS(D_800EAC20[*D_8004A7C4]) < 1.0471976f) {
        D_800E98E0[*D_8004A7C4] = 1;
    } else {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    *(f32 *)(*(u8 **)((u8 *)D_800DFBD0[*D_8004A7C4] + 8) + 0x30) = D_800EA6E0[*D_8004A7C4];
    *(f32 *)(*(u8 **)((u8 *)D_800DFBD0[*D_8004A7C4] + 8) + 0x34) = D_800EAC20[*D_8004A7C4];
}
