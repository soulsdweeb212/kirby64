#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4C50[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern f32 D_800EA8A0[];
extern f32 D_801E0C18;
f32 func_801DB5C8_ovl10(void);
void func_801DB684_ovl10(f32);
void func_801DB7D0_ovl10(void) {
    f32 v = func_801DB5C8_ovl10();
    f32 a;
    func_801DB684_ovl10(v);
    if (D_800E9720[*D_8004A7C4] == 0) {
        if (D_800E4C50[*D_8004A7C4] < D_800EA8A0[*D_8004A7C4]) {
            if (v < 0.0f) {
                a = -v;
            } else {
                a = v;
            }
            if (a <= D_801E0C18) {
                D_800EA520[*D_8004A7C4] = 2;
            }
        }
    } else {
        D_800E9720[*D_8004A7C4]--;
    }
}
