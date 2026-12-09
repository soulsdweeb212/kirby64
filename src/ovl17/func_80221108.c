#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern char D_8022F0E8[], D_8022F13C[], D_8022F144[];
extern s32 D_800D71F8;
extern s32 D_800E98E0[];
extern s32 D_800EC2E0[];
void func_800A447C(u8, s32, char *);
s32 D_8021E2D0(s32, s32);

void func_80299408(s32 arg0);

void func_80221108(s32 arg0, s32 arg1, f32 arg2) {
    if (arg1 == 0 && arg2 != 0.0f) {
        D_800D71F8 = D_8021E2D0(5, 2);
        D_800EC2E0[D_800D71F8] = D_800E98E0[*D_8004A7C4];
        D_800E98E0[*D_8004A7C4]++;
    }
}


