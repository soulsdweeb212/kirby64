#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E58;
extern u8 D_800E7650[];
extern s32 D_800E98E0[];
void func_800BC11C(f32);

extern u8 D_8022BCD8[][4];
extern u8 D_8022BCF8[][4];
extern u8 D_8022BD18[][4];

void func_8021E858_ovl18(s32 arg0) {
    s32 idx = D_800E98E0[*D_8004A7C4];
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_8022BCD8[idx][i] == 0) {
            continue;
        }
        if (D_800E7650[D_8022BCD8[idx][i]] == D_8022BCF8[idx][i]) {
            continue;
        }
        if (D_8022BD18[idx][i] & 0x80) {
            D_800D6E58 -= 1.0f;
            func_800BC11C(D_800D6E58);
        }
        D_8022BCD8[idx][i] = 0;
    }
}
