#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
void func_800A7678(s32);
s32 func_801693C4_ovl5(s32);

s32 func_801AC1F4();                            /* extern */
s32 func_801AC2D8(s32);                         /* extern */

void func_801AC364(s32 arg0) {
    s32 temp_v0;

    func_801AC1F4();
    temp_v0 = func_801693C4_ovl5(5);
    if (temp_v0 != -1) {
        D_800E25D0[temp_v0] = D_800E25D0[*D_8004A7C4];
        D_800E2790[temp_v0] = D_800E2790[*D_8004A7C4];
        D_800E2950[temp_v0] = D_800E2950[*D_8004A7C4];
        D_800EA6E0[temp_v0] = D_800E17D0[*D_8004A7C4];
        D_800EC2E0[temp_v0] = 0;
        D_800E0D50[temp_v0] = -1;
    }
    func_800A7678(0xE);
    func_801AC2D8(arg0);
}
