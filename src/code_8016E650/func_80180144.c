#include "common.h"

void func_8000A180(s32, void (*)(void), s32, s32);
void func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A75B0(s32, s32);
void func_800A8724(s32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEC70(s32, s32, s32);
void func_80180080(void);
void func_80180104(void);
extern s32 D_800E98E0[];

void func_80180144(void) {
    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 1, 0);
    func_800AE048(0x80);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_800A75B0(0, 7);
    func_800A6BC0(0xA);
    func_80180080();
    D_800E98E0[func_800AEC70(0xC, 0, 0x70)] = 0;
    D_800E98E0[func_800AEC70(0xC, 0, 0x70)] = 1;
    D_800E98E0[func_800AEC70(0xC, 0, 0x70)] = 2;
    D_800E98E0[func_800AEC70(0xC, 0, 0x70)] = 3;
    func_8000A180(0, func_80180104, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
