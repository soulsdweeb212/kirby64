#include "common.h"

void pad_80226E78(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800D6B64;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];

s32 func_8000B6BC(s32);                     /* extern */
s32 func_800A5B14(s32, s32, s32, s32, s32); /* extern */
s32 func_800A5B3C(s32, s32, s32, s32, s32); /* extern */
s32 func_800AF8C0(s32, s32, s32);   /* extern */
s32 func_800AF920(s32);                     /* extern */

void func_80226E78_ovl18(s32 arg0) {
    s32 var_a0;

    D_800E2790[*D_8004A7C4] = 117.0f;
    if (D_800D6B64 != 0) {
        D_800E25D0[*D_8004A7C4] = 177.0f;
        var_a0 = 0x50137;
    } else {
        D_800E25D0[*D_8004A7C4] = 169.0f;
        var_a0 = 0x50131;
    }
    func_800AF8C0(var_a0, 0xE, 2);
    func_800A5B14(arg0, 0xFF, 0xF0, 0, 0xFF);
    func_800A5B3C(arg0, 0xDC, 0x1E, 0x1E, 0xFF);
loop_4:
    func_800AF920(0);
    if (D_800E98E0[D_800E0D50[*D_8004A7C4]] != 0) {
        func_800AF920(1);
    }
    func_8000B6BC(1);
    goto loop_4;
}
