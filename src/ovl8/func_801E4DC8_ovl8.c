#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];

void func_801E4DC8_ovl8(void) {
    f32 a;
    f32 b;
    f32 absA;
    f32 absB;

    a = D_800E64D0[*D_8004A7C4];
    absA = (a < 0.0f) ? -a : a;
    b = D_800E6690[*D_8004A7C4];
    absB = (b < 0.0f) ? -b : b;
    if (absB < absA) {
        D_800EAFA0[*D_8004A7C4] += a * D_800EADE0[*D_8004A7C4];
        while (D_800EAFA0[*D_8004A7C4] >= 6.2831855f) {
            D_800EAFA0[*D_8004A7C4] -= 6.2831855f;
        }
        while (D_800EAFA0[*D_8004A7C4] < 0) {
            D_800EAFA0[*D_8004A7C4] += 6.2831855f;
        }
    }
    *(f32 *)(*(u8 **)(D_800DFBD0[*D_8004A7C4] + 4) + 0x38) = D_800EAFA0[*D_8004A7C4];
}
