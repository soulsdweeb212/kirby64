#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AFA14(void);

extern s32 D_801CCACC;
extern f32 D_8021DD58;

void func_80211FC8_ovl8(s32 arg0) {
    u8 *temp_v0;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 *)(temp_v0 + 0x48) = 0;
    *(s32 **)(temp_v0 + 0x98) = &D_801CCACC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AA018(0x100E4);
    func_800AA018(0x100E5);
    func_800A7678(0x21E);
    func_800AF27C();
    D_800E3750[*D_8004A7C4] = D_8021DD58;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AFA14();
}
