#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_8012E7C0[];
extern f32 D_80196F54;
f32 func_800F951C(s32 arg0, f32 arg1, s32 arg2, f32 arg3);

void func_80157F18_ovl5(s32 *arg0) {
    s32 temp_t1;

    temp_t1 = *arg0;
    D_800E6690[*D_8004A7C4] = 0.0f;
    
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_80196F54;
    if (func_800F951C(D_800E5F90[temp_t1], D_800E6BD0[temp_t1], *(s32 *)(D_8012E7C0 + 0x3C), *(f32 *)(D_8012E7C0 + 0x40)) < 0.0f) {
        if (D_800E6A10[temp_t1] == 1.0f) {
            *(s32 *)(D_8012E7C0 + 0x34) |= 1;
        }
        D_800E6690[*D_8004A7C4] = -0.625f;
        D_800E6850[*D_8004A7C4] = 5.0f;
        return;
    }
    if (D_800E6A10[temp_t1] == -1.0f) {
        *(s32 *)(D_8012E7C0 + 0x34) |= 1;
    }
    D_800E6690[*D_8004A7C4] = 0.625f;
    D_800E6850[*D_8004A7C4] = 5.0f;
}
