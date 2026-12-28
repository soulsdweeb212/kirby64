#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AFA14(void);
extern s32 D_801CBE00;

void func_801F73F4_ovl8(s32 arg0) {
    u8 *temp_a0;

    temp_a0 = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 1;
    *(s32 **)(temp_a0 + 0x98) = &D_801CBE00;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800AECC0(D_800D6B10);
    func_800AA864(0x10062, 1);
    func_800AA864(0x10067, 2);
    D_800E9AA0[*D_8004A7C4] = 1;
    func_800AFA14();
}
