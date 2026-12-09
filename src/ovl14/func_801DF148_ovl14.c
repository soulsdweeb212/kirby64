#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70AC;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern f32 D_800E3050[];
extern f32 D_800E3590[];
extern u8 func_801E679C[];
void func_800AA864(s32, s32);
void func_800B33F4(void);

void func_801DF148_ovl14(s32 arg0) {
    D_800D70AC = 1;
    D_800DDFD0[*D_8004A7C4] = 5;
    func_800B33F4();
    if (*(f32 *)(func_801E679C + 0xB0) < D_800E25D0[*D_8004A7C4]) {
        D_800DDC50[*D_8004A7C4] = 0xA;
        D_800E3050[*D_8004A7C4] = -2.0f;
        D_800E3590[*D_8004A7C4] = 0.0f;
        func_800AA864(0x103D7, 4);
    } else {
        D_800DDC50[*D_8004A7C4] = 0xE;
        D_800E3050[*D_8004A7C4] = -2.0f;
        D_800E3590[*D_8004A7C4] = 0.0f;
    }
}
