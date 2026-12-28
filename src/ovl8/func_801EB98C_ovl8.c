#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EADE0[];
extern s32 D_801C8784;
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_801EB98C_ovl8(s32 arg0) {
    s32 temp_v0;

    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8784;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E3210[*D_8004A7C4] = (D_800E7880[*D_8004A7C4] & 1) ? -8.0f : 8.0f;
    func_8000B6BC((s32) (D_800EADE0[*D_8004A7C4] * 0.125f));
    func_800B33F4();
    D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
    D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0x3C;
    D_800DDC50[*D_8004A7C4] = 1;
}
