#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800EBBE0[];
extern u8 D_801CB470[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

s32 func_801ACC34(s32, s32);                /* extern */
extern s32 D_801C8958;

void func_801EA9A0_ovl8(s32 arg0) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 temp_v0;

    D_800DDFD0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8958;
    (*(u8 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = D_801CB470;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    func_8000B6BC(5);
    func_800AA018(0x1020F);
    func_8000B6BC(8);
    temp_v0 = D_800E7880[*D_8004A7C4];
    switch (temp_v0) {                              /* irregular */
    case 0:
        temp_v0_2 = func_801ACC34(0x26, 0);
        D_800EBBE0[*D_8004A7C4] = temp_v0_2;
        if (temp_v0_2 != 0) {
            func_800A7678(0xA5);
        }
        break;
    case 1:
        temp_v0_3 = func_801ACC34(0x26, 1);
        D_800EBBE0[*D_8004A7C4] = temp_v0_3;
        if (temp_v0_3 != 0) {
            D_800E8E60[D_800EBBE0[*D_8004A7C4]] = 1;
            func_800A7678(0xA5);
        }
        break;
    }
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0;
}
