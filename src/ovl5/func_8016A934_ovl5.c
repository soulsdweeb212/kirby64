#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4710[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_801CA980[];
void func_801696F0_ovl5(s32 arg0);
void func_801A33B8(void *);
void func_8016BD24_ovl5(s32);

void func_8016A934_ovl5(s32 arg0) {
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 1;
    if (D_800D6E50 > 0.0f) {
        switch (D_800E98E0[*D_8004A7C4]) {
        case 0:
            break;
        case 4:
            D_800E4010[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
            D_800E4710[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
            D_800E8920[*D_8004A7C4] = 0;
            func_8016BD24_ovl5(1);
            break;
        case 1:
        case 2:
        case 3:
            D_800E2790[*D_8004A7C4] -= 20.0f;
            D_800E2CD0[*D_8004A7C4] -= 20.0f;
            func_801A33B8(D_801CA980);
            break;
        }
    } else {
        func_8016BD24_ovl5(1);
    }
    func_801696F0_ovl5(arg0);
}
