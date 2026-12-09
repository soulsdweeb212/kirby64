#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];

#define TWO_PI 6.2831855f

void func_800B5E14(s32 arg0) {
    while (D_800E4010[*D_8004A7C4] >= TWO_PI) {
        D_800E4010[*D_8004A7C4] -= TWO_PI;
    }
    while (D_800E4010[*D_8004A7C4] < 0.0f) {
        D_800E4010[*D_8004A7C4] += TWO_PI;
    }
    while (D_800E41D0[*D_8004A7C4] >= TWO_PI) {
        D_800E41D0[*D_8004A7C4] -= TWO_PI;
    }
    while (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += TWO_PI;
    }
    while (D_800E4390[*D_8004A7C4] >= TWO_PI) {
        D_800E4390[*D_8004A7C4] -= TWO_PI;
    }
    while (D_800E4390[*D_8004A7C4] < 0.0f) {
        D_800E4390[*D_8004A7C4] += TWO_PI;
    }
}
