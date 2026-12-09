#include "common.h"

void func_8000A180(s32, void (*)(void), s32, u32);
void func_8000BDF0(s32, u32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A71A0(s32);
void func_800A8724(s32);
void func_800AAF34(s32, s32, f32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_801735A4(void);
void func_8017712C(void);
void func_80176530(void);
extern s32 D_800E98E0[];

void func_8017783C(void) {
    s32 i;
    s32 n;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 1, 0);
    func_800AE048(0x200);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(1);
    func_8017712C();
    func_800A6BC0(8);
    func_800AAF34(0x10, 0x3007B, 0.0f);
    func_800A71A0(0x10);
    n = func_800AEC70(8, 0, 0x70);
    D_800E98E0[n] = 7;
    D_800E98E0[func_800AEC70(8, 0, 0x70)] = 8;
    D_800E98E0[func_800AEC70(8, 0, 0x70)] = 0xF;
    D_800E98E0[func_800AEC08(8, 0, 0x70)] = 1;
    D_800E98E0[func_800AEC70(8, 0, 0x70)] = 0x11;
    for (i = 3; i < 7; i++) {
        D_800E98E0[func_800AEC08(8, 0, 0x70)] = i;
    }
    func_801735A4();
    D_800E98E0[func_800AEA64(8, 0, 0x70)] = 0xE;
    func_8000A180(0, func_80176530, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
