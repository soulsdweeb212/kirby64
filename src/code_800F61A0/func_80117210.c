#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_80128D2C;
void func_800B4924(void);
u8 func_8011E244(void);
void func_801173F4(void);
void func_80117570(void);

void func_80117210(s32 arg0) {
    u8 *p;
    s32 idx;

    p = *(u8 **)(arg0 + 0x4C);
    idx = *(s32 *)arg0;
    func_800B4924();
    if (D_800EA6E0[idx] < D_800E2790[idx]) {
        D_800E2790[idx] = D_800EA6E0[idx];
        D_800E3210[idx] = D_800EA6E0[idx] - D_800E2CD0[idx];
        D_800E98E0[idx] = 10;
        D_800DEF90[*D_8004A7C4] = func_80117570;
    }
    arg0 = func_8011E244();
    if (arg0 == *p) {
        D_800E3750[idx] = -0.5f;
        D_800E3C90[idx] = D_80128D2C;
        D_800DEF90[*D_8004A7C4] = func_801173F4;
    }
}
