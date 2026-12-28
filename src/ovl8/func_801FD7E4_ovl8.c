#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_801FD788_ovl8(s32 arg0, s32 arg1, f32 arg2);

extern s32 D_801CC214;

void func_801FD7E4_ovl8(s32 arg0) {
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_801CC214;
    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.5f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -0.25f;
    func_800AA018(0x10124);
    D_800DF310[*D_8004A7C4] = func_801FD788_ovl8;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_8000B6BC(0x1E);
    func_800AA864(0x10123, 1);
    D_800E9E20[*D_8004A7C4] = 2;
    func_800AFA14();
}
