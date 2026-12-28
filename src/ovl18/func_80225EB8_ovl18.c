#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_801A0D50(void *);
void func_8021F4A0_ovl18(void);
void func_80225E40_ovl18(s32 arg0);

extern s32 D_8022A76C;
extern s32 func_80225FA8_ovl18;

void func_80225EB8_ovl18(s32 arg0) {
    f32 temp_fv0;

    func_8021F4A0_ovl18();
    D_800E48D0[*D_8004A7C4] = 2.5f;
    temp_fv0 = D_800E48D0[*D_8004A7C4];
    D_800E4710[*D_8004A7C4] = temp_fv0;
    D_800E4550[*D_8004A7C4] = temp_fv0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_8022A76C;
    D_800DF150[*D_8004A7C4] = &func_80225FA8_ovl18;
    func_801A0D50(func_80225E40_ovl18);
    D_800DDC50[*D_8004A7C4] = 1;
    func_80225E40_ovl18(arg0);
}
