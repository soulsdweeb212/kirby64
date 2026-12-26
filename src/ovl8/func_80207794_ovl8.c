#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);

void func_80207794_ovl8(s32 arg0) {
    u8 *temp_s0 = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 2;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800AA864(0x101BB, 1);
    while (temp_s0[0x3C] != 0) {
        func_8000B6BC(1);
    }
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
