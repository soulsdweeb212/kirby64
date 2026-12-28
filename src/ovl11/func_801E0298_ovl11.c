#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801DFFA8_ovl11(s32 arg0);
s32 func_801DED9C_ovl11(s32);

void func_801E0298_ovl11(s32 arg0) {
    f32 temp_fv0;

    func_801DED9C_ovl11(2);
    if (D_800E9E20[*D_8004A7C4] != 0) {
        temp_fv0 = D_800E2790[D_800D7098] + 100.0f;
        if (temp_fv0 <= D_800E2790[*D_8004A7C4]) {
            D_800E2790[*D_8004A7C4] = temp_fv0;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            D_800DDC50[*D_8004A7C4] = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFA8_ovl11);
        }
    }
}
