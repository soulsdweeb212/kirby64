#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern u8 D_80190D4C[];
extern u8 D_80197F60[][0x5C];
extern u8 D_801982F8[][0x20];
void func_800A7678(s32);
void *func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800B1900(u16);
s32 func_8015550C_ovl5(void *arg0, void *arg1);
void *func_80162000_ovl5(void *, s32, f32);
void func_80162150_ovl5(void);

void func_8015E754_ovl5(s32 arg0) {
    s32 ret;
    s32 i;

    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    if (D_800E6310[*D_8004A7C4] == 0 && D_800E83E0[*D_8004A7C4] == 0) {
        if (D_800E9720[*D_8004A7C4]--) {
        i = *D_8004A7C4 - 4;
        ret = func_8015550C_ovl5(D_80197F60[i], D_801982F8[i]);
        func_80162150_ovl5();
        if (ret == 0 && D_800E8920[*D_8004A7C4] == 0) {
            func_80162000_ovl5(D_80190D4C, D_800DFBD0[*D_8004A7C4][1], 1.0f);
            return;
        }
        }
    }
    func_800A7678(0x225);
    func_800A7F74(2, 1, 0x43, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
