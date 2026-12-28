#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
f32 func_801D6C68_ovl8(void);

void func_801D7968_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x100F8);
    while (D_800DDC50[*D_8004A7C4] == 0) {
        if (D_800E98E0[*D_8004A7C4] <= 0 && func_801D6C68_ovl8() < 280.0f) {
            D_800DDC50[*D_8004A7C4] = 1;
        }
        func_8000B6BC(1);
    }
}
