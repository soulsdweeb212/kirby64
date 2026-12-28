#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8019B164(void);
extern s32 D_801CC5E0;
extern s32 func_8020816C_ovl8;
void func_802081F4_ovl8(s32 arg0) {
    u8 *temp = D_800E1B50[*D_8004A7C4];
    *(s32 **)(temp + 0x98) = &D_801CC5E0;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    func_8019B164();
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        func_800AA018(0x101FE);
    } else {
        func_800AA018(0x101FD);
    }
    D_800DF310[*D_8004A7C4] = &func_8020816C_ovl8;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
