#include "common.h"

void func_8000A180(s32, void (*)(void), s32, u32);
void func_8000BDF0(s32, u32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A74D8(void);
void func_800A75B0(s32, s32);
void func_800A8724(s32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_80157B1C(void);
void func_80157CF0(void);
void func_80157CB0(void);
extern s32 D_800D6B68;
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];

void func_80157E04(void) {
    s32 i;
    s32 idx;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 1, 0);
    func_800AE048(0x100);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_800A6BC0(1);
    func_80157B1C();
    if (D_800D6B68 != 0x16) {
        func_800A74D8();
        func_800A75B0(0, 0x26);
    }
    D_800E9AA0[func_800AEA64(1, 0, 0x70)] = 0;
    D_800E9AA0[func_800AEC70(1, 0, 0x70)] = 1;
    D_800E9AA0[func_800AEC70(1, 0, 0x70)] = 0x11;
    func_80157CF0();
    for (i = 0; i < 3; i++) {
        idx = func_800AEC70(1, 0, 0x70);
        D_800E9AA0[idx] = 9;
        D_800E9C60[idx] = i;
    }
    for (i = 0; i != 3; i++) {
        idx = func_800AEC70(1, 0, 0x70);
        D_800E9AA0[idx] = 0xB;
        D_800E9C60[idx] = i;
    }
    D_800E9AA0[func_800AEC70(1, 0, 0x70)] = 0x12;
    func_8000A180(0, func_80157CB0, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
