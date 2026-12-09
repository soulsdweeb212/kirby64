#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E7B20[], D_800D6E5C, D_801E68A8;
extern s32 D_800D7098, D_800DDC50[], D_800E83E0[], D_800EA1A0[], D_800EBDA0[];
extern void func_801E19D0_ovl14(void);
extern s32 func_8019E0A4(s32, s32);
extern void func_800BC11C(f32);
s32 func_801E1868_ovl14(void) {
    f32 a, b;
    a = D_800E7B20[*D_8004A7C4];
    func_801E19D0_ovl14();
    b = D_800E7B20[*D_8004A7C4];
    if (D_800E83E0[*D_8004A7C4] == 2) {
        D_800EBDA0[*D_8004A7C4] = func_8019E0A4(4, 2);
        if (D_800EBDA0[*D_8004A7C4] != -1 && D_800D6E5C != 0.0f) {
            func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
        if (D_801E68A8 < a && b < D_801E68A8) {
            D_800DDC50[*D_8004A7C4] = 0xF;
            D_800D7098 = 1;
        }
        D_800EA1A0[*D_8004A7C4] = 1;
    }
    return D_800E83E0[*D_8004A7C4];
}
