#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800B6FD8(void);

s32 func_801D56D0_ovl8();                           /* extern */
extern s32 D_801C7F84;

void func_801D5FC8_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
    func_800A9EA4(0x1002C);
    func_800B33F4();
    func_8000B6BC(0xF);
    D_800E9AA0[*D_8004A7C4] = func_801D56D0_ovl8();
    D_800DDC50[*D_8004A7C4] = 0;
}
