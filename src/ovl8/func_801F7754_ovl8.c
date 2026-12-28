#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
void func_800AA864(s32, s32);
void func_800AFA14(void);

extern s32 D_801CBE00;
extern f32 D_8021D930;
void func_801F7754_ovl8(s32 arg0) {
    u8 *ptr;

    ptr = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800EA520[*D_8004A7C4] = 0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021D930;
    *(s32 **)(ptr + 0x98) = &D_801CBE00;
    D_800DDFD0[*D_8004A7C4] = 6;
    func_800AA864(0x10067, 2);
    D_800E9AA0[*D_8004A7C4] = 1;
    func_800AFA14();
}
