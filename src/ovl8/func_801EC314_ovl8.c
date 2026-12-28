#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_801CBC2C;
extern f32 D_8021D1CC;

void func_801EC314_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC2C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021D1CC;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 14.0f;
    func_800A9F98(0x10208, 40.0f);
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 3;
}
