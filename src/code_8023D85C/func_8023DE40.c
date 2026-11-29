#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4C50[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern f32 D_800EA8A0[];
extern f32 D_801E0C18;
f32 func_801DB5C8(void);
void func_801DB684(f32);
void func_8023DE40(void) {
    f32 v = func_801DB5C8();
    f32 a;
    func_801DB684(v);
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
