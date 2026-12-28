#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_8022AD1C;

s32 func_800A447C(s32, s32, s32 *);         /* extern */
s32 func_801A0D50(s32 *, f32 *);            /* extern */
s32 func_8021F4A0_ovl18();                      /* extern */
extern s32 func_8022647C_ovl18;
extern s32 func_802265A4_ovl18;

void func_802264C4_ovl18(s32 arg0) {
    f32 temp_fv0;

    func_8021F4A0_ovl18();
    D_800DF150[*D_8004A7C4] = &func_802265A4_ovl18;
    D_800E48D0[*D_8004A7C4] = 2.0f;
    temp_fv0 = D_800E48D0[*D_8004A7C4];
    D_800E4710[*D_8004A7C4] = temp_fv0;
    D_800E4550[*D_8004A7C4] = temp_fv0;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(&func_8022647C_ovl18, D_800E48D0);
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8022AD1C);
}
