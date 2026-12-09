#include "common.h"

extern s32 D_801BA32C(void);
extern void func_800A7678(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E2790[];
extern f32 D_800E4390[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
extern s32 D_800E8E60[];
extern s32 D_800E9E20[];

void func_801E2F0C_ovl12(s32 arg0, s32 arg1, f32 arg2) {
    s32 i;

    if (arg1 == 0 && (s32)arg2 == 2) {
        i = D_801BA32C();
        if (i != -1) {
            D_800E76C0[i] = 0xFF;
            D_800E7730[i] = 0;
            D_800E77A0[i] = 0x25;
            D_800E7880[i] = 1;
            D_800E4390[i] = 0.0f;
            D_800DDC50[i] = 1;
            D_800E2790[i] = D_800E2790[*D_8004A7C4] + 30.0f;
            D_800E8E60[i] = 0;
            D_800E8AE0[i] |= 1;
            D_800E9E20[i] = 1;
            func_800A7678(0x188);
        }
    }
}
