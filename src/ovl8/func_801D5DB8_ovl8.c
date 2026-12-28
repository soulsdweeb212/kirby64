#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern u8 func_8012BB68[];
void func_800B1EC8(s32, void *);
s32 func_8019B738(f32 arg0);
void func_8019F3B0(void);
void func_801D4F58_ovl8(s32 arg0);
s32 func_801D56D0_ovl8(void);

void func_801D5DB8_ovl8(s32 arg0) {
    if (func_8019B738(25600.0f) != 0) {
        if (D_800E98E0[*D_8004A7C4] <= 0) {
            D_800DDC50[*D_8004A7C4] = 4;
        }
    } else {
        if (func_801D56D0_ovl8() != D_800E9AA0[*D_8004A7C4]) D_800DDC50[*D_8004A7C4] = 2;
        switch (D_800E9AA0[*D_8004A7C4]) {
        case 0:
            if (!((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0x1C0)) {
                D_800DDC50[*D_8004A7C4] = 2;
            }
            break;
        case 1:
            if (!((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0xE00)) {
                D_800DDC50[*D_8004A7C4] = 2;
            }
            break;
        case 2:
            if (!((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0x38)) {
                D_800DDC50[*D_8004A7C4] = 2;
            }
            break;
        case 3:
            if (!((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 7)) {
                D_800DDC50[*D_8004A7C4] = 2;
            }
            break;
        }
    }
    if ((D_800DD8D0[*D_8004A7C4] >> 30) == 0 && D_800DDC50[*D_8004A7C4] != 1) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801D4F58_ovl8);
    }
    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4]--;
    }
    func_8019F3B0();
}
