#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[];
extern f32 D_800EA8A0[];
extern void func_8000B6BC(s32);
extern void func_800A9F98(s32, f32);
extern void func_800AA018(s32);
extern void func_800AA154(s32);

void func_801E6E0C_ovl15(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0x17;
    func_800AA154(0x104BC);
    func_800AA018(0x104AE);
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
    while (D_800E9E20[*D_8004A7C4] < 270) {
        if (D_800E9AA0[*D_8004A7C4] == 0) {
            func_800A9F98(0x104BC, D_800E98E0[*D_8004A7C4]);
        }
        D_800E98E0[*D_8004A7C4] = (D_800E98E0[*D_8004A7C4] + 2) % 60;
        if (D_800E9E20[*D_8004A7C4] >= 31) {
            D_800EA8A0[*D_8004A7C4] = 0.0f;
        }
        func_8000B6BC(1);
        D_800E9E20[*D_8004A7C4]++;
    }
    D_800E9AA0[*D_8004A7C4] = 10;
    D_800DDC50[*D_8004A7C4] = 0x1F;
}
