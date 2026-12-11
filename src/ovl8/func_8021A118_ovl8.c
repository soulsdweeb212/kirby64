#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_801A03B4(void);
void func_801A0D74(void);
void func_80219E0C_ovl8(s32, s32);

void func_8021A118_ovl8(void) {
    func_801A0D74();
    if (D_800E8AE0[*D_8004A7C4] & 0x10) {
        func_80219E0C_ovl8(D_800E9E20[*D_8004A7C4], D_800E8AE0[*D_8004A7C4] & 1);
    }
    if (D_800E9FE0[*D_8004A7C4] != 0) {
        func_801A03B4();
    }
}
