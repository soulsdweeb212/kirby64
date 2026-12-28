#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D7170;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);
void func_800AF27C(void);
void func_801DF768_ovl16(f32);

void func_801DE214_ovl16(void *arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x1050A);
    func_800AA608((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x10)), 0x10509, 4.0f, 0x10083, 4.0f);
    func_800A9F98(0x10509, 4.0f);
    func_800AF27C();
    func_800AA018(0x10507);
    func_800AA018(0x10508);
    for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 6; D_800E9560[*D_8004A7C4]++) {
        func_801DF768_ovl16(D_800D7170 * 1.8f * 3.0f);
        func_8000B6BC(1);
    }
    func_8000B6BC(0xC2);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0x3C;
    D_800DDC50[*D_8004A7C4] = 1;
}
