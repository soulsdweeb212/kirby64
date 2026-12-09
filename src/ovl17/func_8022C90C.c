#include "common.h"

void func_800A7678(s32);
void func_8011ED68(void);
s32 func_80121828(f32, f32, f32, f32);
void func_80122F6C(s32, s32);
void func_80153984(void);
extern s32 *D_8004A7C4;
extern s32 D_800E7CE0[];
extern s32 D_800E8920[];
extern s32 D_8012E7E4;
extern s32 D_8012E7F0;
extern s16 D_8012E894;

void func_8022C90C(s32 arg0) {
    func_80153984();
    if (func_80121828(-0.980665f, 16.0f, -0.980665f, 16.0f) != 0) {
        func_800A7678(0x4C);
    }
    if (D_8012E7F0 != 0) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80122F6C(6, 6);
        } else {
            func_80122F6C(0, 1);
        }
        D_8012E7E4 = 0;
        D_800E7CE0[*D_8004A7C4] = 0x2D;
        if (D_8012E894 >= 2) {
            D_800E7CE0[*D_8004A7C4] += 0x12;
        }
    }
    func_8011ED68();
}
