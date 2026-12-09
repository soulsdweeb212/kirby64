#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800EC2E0[], D_800D7098[], D_800E98E0[];
extern u8 *D_800E1B50[];
extern f32 D_800D6B10;
void func_800B33F4(void);
void func_800AECC0(f32);
void func_800AA864(s32, s32);
void func_800B1EC8(s32, void *);
void func_801A3E80(void);
void D_801ACF5C(void);
void func_800FB914(s32);

void func_801DD74C_ovl14(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AA864(0x103CB, 2);
    D_800DDC50[*D_8004A7C4] = 2;
}


