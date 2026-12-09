#include "common.h"

void func_800A7678(s32);
s32 func_80121828(f32, f32, f32, f32);
void func_80122F6C(s32, s32);
void func_80153984(void);
extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_8012E7C0[];
extern s32 D_8012E7E4;
extern f32 D_8022FA2C;

void func_802A51C0(s32 arg0) {
    func_80153984();
    if (func_80121828(-0.980665f, 16.0f, -0.980665f, 16.0f) != 0) {
        func_800A7678(0x4C);
    }
    if (D_8012E7C0[0x3F] != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_8022FA2C;
    }
    if (D_8012E7C0[0xC] != 0) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80122F6C(6, 6);
        } else {
            func_80122F6C(0, 1);
        }
        D_8012E7C0[9] = 0;
    }
}
