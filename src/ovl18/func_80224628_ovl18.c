#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_8022AC74;

s32 func_800A447C(s32, s32, s32 *);         /* extern */
s32 func_801A0D50(s32 *, f32 *);            /* extern */
s32 func_8021F4A0_ovl18();                      /* extern */
extern s32 D_8022AA84;
extern s32 func_802245E0_ovl18;
extern s32 func_80224738_ovl18;

void func_80224628_ovl18(s32 arg0) {
    u8 *sp1C;
    f32 temp_fv0;
    s32 temp_v1;

    sp1C = D_800E1B50[*D_8004A7C4];
    func_8021F4A0_ovl18();
    (*(s32 **)((u8 *)(sp1C) + 0x98)) = &D_8022AA84;
    D_800DF150[*D_8004A7C4] = &func_80224738_ovl18;
    D_800E48D0[*D_8004A7C4] = 2.0f;
    sp1C = D_800E1B50[*D_8004A7C4];
    temp_v1 = *D_8004A7C4;
    temp_fv0 = D_800E48D0[temp_v1];
    D_800E4710[temp_v1] = temp_fv0;
    D_800E4550[*D_8004A7C4] = temp_fv0;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A0D50(&func_802245E0_ovl18, D_800E48D0);
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8022AC74);
}
