#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern s32 D_800E8920[];

void func_80202A08_ovl8(s32 arg0) {
    f32 *temp_v1;

    D_800E8920[*D_8004A7C4] = 0;
    temp_v1 = &D_800E3210[*D_8004A7C4];
    *temp_v1 = -*temp_v1;
}
