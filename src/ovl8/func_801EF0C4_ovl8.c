#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
s32 func_800A8234(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_801CBC50;
extern s32 D_8021C260[];
extern f32 D_8021D7AC;
extern f32 D_8021D7B0;
extern f32 D_8021D7B4;

void func_801EF0C4_ovl8(s32 arg0) {
    u8 *temp_s0;
    s32 temp_s1;
    s32 temp_v0_2;
    u8 *temp_v0_3;
    f32 temp_fs0;

    temp_s1 = D_800E7880[*D_8004A7C4];
    temp_s0 = D_800E1B50[*D_8004A7C4];
    if (D_8021C260[temp_s1] != 0) {
        temp_v0_2 = func_800A8234(3, 2, D_8021C260[temp_s1]);
        (*(s32 *)((u8 *)(temp_s0) + 0x34)) = temp_v0_2;
        D_800E9AA0[*D_8004A7C4] = temp_v0_2;
    } else {
        (*(s32 *)((u8 *)(temp_s0) + 0x34)) = 0;
        D_800E9AA0[*D_8004A7C4] = 0;
    }
    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC50;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3750[*D_8004A7C4] = D_8021D7AC;
        D_800E3C90[*D_8004A7C4] = 4.0f;
    } else {
        D_800E3750[*D_8004A7C4] = D_8021D7B0;
        D_800E3C90[*D_8004A7C4] = 8.0f;
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
    temp_fs0 = D_8021D7B4;
    do {
        switch (temp_s1) {
        case 8:
            temp_v0_3 = *(u8 **)(*(u8 **)(D_800DE350[*D_8004A7C4] + 0x3C) + 0x10);
            *(f32 *)(temp_v0_3 + 0x38) -= temp_fs0;
            break;
        case 9:
            temp_v0_3 = *(u8 **)(*(u8 **)(D_800DE350[*D_8004A7C4] + 0x3C) + 0x10);
            *(f32 *)(temp_v0_3 + 0x38) += temp_fs0;
            break;
        }
        func_8000B6BC(1);
    } while (D_800E8920[*D_8004A7C4] == 0);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
