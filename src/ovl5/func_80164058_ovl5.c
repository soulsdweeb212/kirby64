#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
void func_800A9864(s32, s32, s32);
void func_800B1900(u16);
void func_801230E8(s32, s32, s32);
extern f32 D_8019715C;
void func_80164130_ovl5(void);

void func_80164058_ovl5(s32 arg0) {
    f32 temp;
    u8 sp20[0xFC];

    temp = D_8019715C;
    D_800E98E0[*D_8004A7C4] = (s32) sp20;
    D_800DF150[*D_8004A7C4] = func_80164130_ovl5;
    D_800E4550[*D_8004A7C4] = temp;
    D_800E4710[*D_8004A7C4] = temp;
    D_800E48D0[*D_8004A7C4] = temp;
    func_800A9864(0x20042, 0x22, 0x10);
    func_801230E8(0x20292, 0x20293, 1);
    func_800B1900(*((u16 *) D_8004A7C4 + 1));
}
