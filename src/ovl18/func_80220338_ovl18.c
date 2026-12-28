#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
void func_8021F4A0_ovl18(void);

extern s32 D_8022A184;
extern s32 D_8022A940;
void func_80220338_ovl18(s32 arg0) {
    f32 temp_fv0;
    func_8021F4A0_ovl18();
    D_800E48D0[*D_8004A7C4] = 2.0f;
    temp_fv0 = D_800E48D0[*D_8004A7C4];
    D_800E4710[*D_8004A7C4] = temp_fv0;
    D_800E4550[*D_8004A7C4] = temp_fv0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_8022A184;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_8022A940;
    D_800E98E0[*D_8004A7C4] = 0x1E;
    D_800DDC50[*D_8004A7C4] = 0;
}
