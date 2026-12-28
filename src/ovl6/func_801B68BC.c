#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
void func_801B63E4(s32 arg0);

void func_801B68BC(s32 arg0) {
    f32 temp_fv0;

    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (D_800EA360[*D_8004A7C4] * 13.0f);
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (D_800EA360[*D_8004A7C4] * -2.0f);
        temp_fv0 = D_800EA360[*D_8004A7C4] * 13.0f;
        D_800E6850[*D_8004A7C4] = (temp_fv0 < 0.0f) ? -temp_fv0 : temp_fv0;
        func_80199F1C(arg0);
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B63E4);
    }
}
