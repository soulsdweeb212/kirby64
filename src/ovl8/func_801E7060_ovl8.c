#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_8021D05C;
extern f32 D_8021D060;
extern f32 D_8021D064;

void func_801A0D74(void);

void func_801E7060_ovl8(void) {
    func_801A0D74();
    if (D_800EAA60[*D_8004A7C4] == 0.0f) {
        D_800EA8A0[*D_8004A7C4] += D_8021D05C;
    } else {
        D_800EA8A0[*D_8004A7C4] -= D_800EAA60[*D_8004A7C4];
    }
    if (D_800EA8A0[*D_8004A7C4] > D_8021D060) {
        D_800EA8A0[*D_8004A7C4] = D_8021D060;
    }
    if (D_800EA8A0[*D_8004A7C4] < D_8021D064) {
        D_800EA8A0[*D_8004A7C4] = D_8021D064;
    }
    *(f32 *)((u8 *)D_800DFBD0[*D_8004A7C4][1] + 0x30) = D_800EA8A0[*D_8004A7C4];
}
