#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern s32 D_800E9720[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_802239CC_ovl18(s32 arg0);

s32 func_802052E8_ovl8();                       /* extern */

void func_80223E50_ovl18(s32 arg0) {
    s32 *temp_v0;

    if (D_800E2790[*D_8004A7C4] >= 60.0f) {
        func_802052E8_ovl8();
        temp_v0 = &D_800E9720[*D_8004A7C4];
        *temp_v0 -= 1;
        return;
    }
    func_800A7678(0x244);
    D_800DDC50[*D_8004A7C4] = 4;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_802239CC_ovl18);
}
