#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800EA6E0[];
extern f32 D_800EB320[];

void func_800B1EC8(s32, void *);
extern s32 D_8022AA18;
void func_802228F8_ovl18(void);

void func_80222DA4_ovl18(s32 arg0) {
    f32 temp_fv0;
    u8 *temp_a2;

    temp_fv0 = D_800E2790[*D_8004A7C4];
    temp_a2 = D_800E1B50[*D_8004A7C4];
    if ((D_800EA6E0[*D_8004A7C4] <= temp_fv0) || (D_800EB320[*D_8004A7C4] <= temp_fv0)) {
        D_800E3750[*D_8004A7C4] = -1.0f;
        *(s32 **)(temp_a2 + 0x98) = &D_8022AA18;
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802228F8_ovl18);
    }
}
