#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800EA8A0[];
void func_801A0D74(void);

void func_801E6C98_ovl8(void) {
    func_801A0D74();
    if (D_800EA8A0[*D_8004A7C4] > 0.5235988f) {
        D_800EA8A0[*D_8004A7C4] = 0.5235988f;
    }
    if (D_800EA8A0[*D_8004A7C4] < -0.5235988f) {
        D_800EA8A0[*D_8004A7C4] = -0.5235988f;
    }
    *(f32 *)(D_800DFBD0[*D_8004A7C4][1] + 0x30) = D_800EA8A0[*D_8004A7C4];
}
