#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_8019B424(void);
void func_801F8010_ovl8(void) {
    u8 *temp_s0 = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800DDFD0[*D_8004A7C4] = 2;
    func_8019B424();
    while (temp_s0[0x3C] != 0) {
        func_8000B6BC(1);
    }
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
    D_800E6850[*D_8004A7C4] = 10.0f;
    func_800AFA14();
}
