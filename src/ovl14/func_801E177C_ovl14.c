#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E5C;
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
extern s32 D_800EBDA0[];
extern void func_801E19D0_ovl14(void);
extern s32 func_8019E0A4(s32, s32);
extern void func_800BC11C(f32);

s32 func_801E177C_ovl14(void) {
    func_801E19D0_ovl14();
    if (D_800E83E0[*D_8004A7C4] == 2 && D_800EBDA0[*D_8004A7C4] == -1) {
        D_800EBDA0[*D_8004A7C4] = func_8019E0A4(4, 2);
        if (D_800EBDA0[*D_8004A7C4] != -1 && D_800D6E5C != 0.0f) {
            func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
    }
    return D_800E83E0[*D_8004A7C4];
}
