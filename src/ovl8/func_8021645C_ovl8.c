#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);

extern s32 D_801CCD78;
void func_80216ED0_ovl8(void);

void func_8021645C_ovl8(s32 arg0) {
    s32 temp_v0;
    u8 *temp_v1;

    temp_v1 = D_800E1B50[*D_8004A7C4];
    temp_v0 = *D_8004A7C4;
    D_800DDFD0[temp_v0] = 2;
    *(s32 **)(temp_v1 + 0x98) = &D_801CCD78;
    if (D_800E7880[*D_8004A7C4] == 2) {
        func_800AA018(0x10044);
        func_800AECC0(4.5f);
        func_800AED20(4.5f);
        D_800E98E0[*D_8004A7C4] = 3;
        D_800DF310[*D_8004A7C4] = func_80216ED0_ovl8;
        func_800AF27C();
        func_800AA018(0x10044);
        func_800AECC0(4.5f);
        func_800AED20(4.5f);
        D_800E98E0[*D_8004A7C4] = 2;
        D_800DF310[*D_8004A7C4] = func_80216ED0_ovl8;
        func_800AF27C();
    }
    func_800AA018(0x10044);
    func_800AECC0(3.0f);
    func_800AED20(3.0f);
    D_800E98E0[*D_8004A7C4] = 1;
    D_800DF310[*D_8004A7C4] = func_80216ED0_ovl8;
    func_800AF27C();
    if (D_800E8920[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 1;
    } else {
        D_800DDC50[*D_8004A7C4] = 0;
    }
}
