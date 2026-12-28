#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern s32 D_800E9FE0[];
void func_800B1EC8(s32, void *);
void func_802239CC_ovl18(s32 arg0);
void func_802052E8_ovl8(void);

void func_80223FA4_ovl18(s32 arg0) {
    s32 *p = D_8004A7C4;

    if (D_800E9FE0[*p] >= 3) {
        D_800DDC50[*p] = 3;
        func_800B1EC8(D_800DE510[*p], func_802239CC_ovl18);
    } else if (D_800E2790[*p] <= 60.0f) {
        D_800E3210[*p] = -(D_800E3210[*p] * 0.5f);
        D_800E9FE0[*p]++;
    }
    func_802052E8_ovl8();
}
