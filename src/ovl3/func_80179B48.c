#include "common.h"

void func_8000A180(s32, void (*)(void), s32, s32);
void func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A71A0(s32);
void func_800A75B0(s32, s32);
void func_800A8724(s32);
void func_800AAF34(s32, s32, f32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_801796D8(void);
void func_80179A5C(void);
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_80188890;

void func_80179B48(void) {
    s32 i;
    s32 n;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF);
    func_800AE048(0x180);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(1);
    func_800A6BC0(0xA);
    func_800AAF34(0x10, D_80188890, 0.0f);
    func_800A71A0(0x10);
    func_800A75B0(0, 9);
    func_801796D8();
    D_800E98E0[func_800AEC70(0x10, 0, 0x70)] = 0;
    D_800E98E0[func_800AEC70(0x10, 0, 0x70)] = 1;
    for (i = 0; i < 4; i++) {
        n = func_800AEC70(0x10, 0, 0x70);
        D_800E98E0[n] = 0xB;
        D_800E9AA0[n] = i;
    }
    D_800E98E0[func_800AEC08(0x10, 0, 0x70)] = 2;
    D_800E98E0[func_800AEA64(0x10, 0, 0x70)] = 3;
    D_800E98E0[func_800AEC70(0x10, 0, 0x70)] = 0xA;
    func_8000A180(0, func_80179A5C, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
