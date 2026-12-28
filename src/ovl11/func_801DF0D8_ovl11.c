#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern f32 D_800E7B20[];
extern s32 D_800E93A0[];
extern s32 D_800E98E0[];
extern s32 D_800EA360[];
s32 func_801ACD48(s32, s32);
void func_801DF0D8_ovl11(void) {
    s32 r;
    if (D_800E7B20[*D_8004A7C4] > 0.0f) {
        if ((D_800E93A0[*D_8004A7C4] == -1 || D_800E93A0[*D_8004A7C4] >= 0x11) && D_800D70B0 != -1) {
            r = func_801ACD48(0x2A, 0);
            if (r != 0) {
                D_800E98E0[r] = D_800EA360[*D_8004A7C4];
            }
        }
    }
}
