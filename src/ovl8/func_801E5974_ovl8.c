#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_801C8838;
void func_800AFBB4(s32, s32 *);

void func_801E5974_ovl8(s32 arg0) {
    func_800AFBB4(1, D_8004A7C4);
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8838;
    if (D_800E8920[*D_8004A7C4] == 1U) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 1;
    }
}
