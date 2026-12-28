#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B64;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
void func_800A5B14(s32, s32, s32, s32, s32);
void func_800AF8C0(s32, s32, s32);
void func_800AFA14(void);

void func_80226A18_ovl18(s32 arg0) {
    s32 var_a3;

    D_800E25D0[*D_8004A7C4] = 56.0f;
    D_800E2790[*D_8004A7C4] = 80.0f;
    var_a3 = 0x5012A;
    if (D_800D6B64 != 0) {
        D_800E25D0[*D_8004A7C4] = 56.0f;
        var_a3 = 0x5012C;
        D_800E2790[*D_8004A7C4] = 89.0f;
    }
    func_800AF8C0(var_a3, 0xE, 2);
    func_800A5B14(arg0, 0xF1, 0xFC, 0xF3, 0xFF);
    func_800AFA14();
}
