#include "common.h"

void pad_8021636C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_8000B6BC(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
extern s32 D_801CCD9C;

void func_8021636C_ovl8(s32 arg0) {
    u8 *new_var;
    s32 temp_v1;

    temp_v1 = *D_8004A7C4;
    new_var = (u8 *) D_800E1B50[*D_8004A7C4];
    D_800DDFD0[temp_v1] = 1;
    *((s32 **) (new_var + 0x98)) = &D_801CCD9C;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AECC0(6.0f);
    func_800AED20(6.0f);
loop_1:
    func_800AA154(0x10046);
    func_8000B6BC(1);
    goto loop_1;
}
