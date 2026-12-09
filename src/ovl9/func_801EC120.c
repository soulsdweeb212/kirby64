#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9720[];
extern s32 D_800E9E20[];
extern void func_800A7678(s32);
extern void func_800A7F74(s32, s32, s32, s32, f32, f32);
extern void func_801A0D74();
extern void func_801A03B4();

void func_801EC120(void) {
    f32 a;
    func_801A0D74();
    if (D_800E9E20[*D_8004A7C4] != 0) {
        func_800A7678(0x1CC);
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.5f;
        D_800E9E20[*D_8004A7C4] = 0;
    }
    a = D_800E64D0[*D_8004A7C4];
    if ((a < 0.0f ? -a : a) == 6.5f) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            func_800A7F74(6, 2, 0xB, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4] - 16.0f, D_800E2950[*D_8004A7C4]);
            D_800E9720[*D_8004A7C4] = 4;
        }
        D_800E9720[*D_8004A7C4]--;
    }
    func_801A03B4();
}
