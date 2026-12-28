#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
void func_800AA018(s32);
void func_800AA864(s32, s32);

void func_801FC6E0_ovl8(s32 arg0) {
    D_800E98E0[*D_8004A7C4] = 1;
    if (D_800EA1A0[*D_8004A7C4] == -1) {
        D_800E9AA0[*D_8004A7C4] = 0x3C;
        D_800EA1A0[*D_8004A7C4] = 0;
    }
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 5;
    while (1) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.0f;
        func_800AA018(0x10109);
        func_800AA864(0x10108, 4);
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    }
}
