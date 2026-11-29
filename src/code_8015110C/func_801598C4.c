#include "common.h"

void func_8000A180(s32, void (*)(void), s32, s32);
void func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A75B0(s32, s32);
void func_800A78D0(s32);
void func_800A7A40(void);
void func_800A8724(s32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_80159828(void);
void func_8015986C(void);
extern s32 D_800E98E0[];

void func_801598C4(void) {
    s32 i;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0x0A0A32FF);
    func_800AE048(0x80);
    func_800AE0F0();
    func_800A6E64();
    func_800A78D0(0);
    func_800A8724(0);
    func_800A7A40();
    func_80159828();
    func_800A75B0(0, 0x25);
    func_800A6BC0(0xB);
    D_800E98E0[func_800AEA64(2, 0, 0x70)] = 0;
    D_800E98E0[func_800AEC08(2, 0, 0x70)] = 1;
    for (i = 2; i < 9; i++) {
        D_800E98E0[func_800AEC08(2, 0, 0x70)] = i;
    }
    D_800E98E0[func_800AEC70(2, 0, 0x70)] = 9;
    func_8000A180(0, func_8015986C, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
