#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A9EA4(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8020165C_ovl8(s32 arg0, s32 arg1, f32 arg2);

void func_802017F0_ovl8(s32 arg0) {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800A9EA4(0x101A6);
    D_800DF310[*D_8004A7C4] = func_8020165C_ovl8;
    func_800AF27C();
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
