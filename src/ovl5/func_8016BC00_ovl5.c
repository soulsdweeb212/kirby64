#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern f32 D_800E64D0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);

void func_8016BC00_ovl5(void) {
    switch (D_800DDC50[*D_8004A7C4]) {
    case 1:
    case 2:
    case 4:
    case 8:
    case 11:
    case 12:
    case 13:
    case 14:
        if (D_800E64D0[*D_8004A7C4] >= 0.0f) {
            func_800AA018(0x20029);
            func_800AA018(0x2002A);
        } else {
            func_800AA018(0x2002B);
            func_800AA018(0x2002C);
        }
        D_800E17D0[*D_8004A7C4] = -1.5707964f;
        D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
        break;
    case 0:
    case 16:
    default:
        func_800AA018(0x20027);
        func_800AA018(0x20028);
        break;
    }
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
}
