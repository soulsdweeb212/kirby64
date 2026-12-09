#include "common.h"

extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern u8 D_80186960[];
void func_8016F770(void);
void func_8000A180(s32, void *, s32, s32);
void func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A71A0(s32);
void func_800A8724(s32);
void func_800B2F54(s32, s32, f32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_80165634(void);

void func_8016F7EC(void) {
    s32 id;
    s32 i;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF);
    func_800AE048(0x100);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(1);
    func_80165634();
    func_800A6BC0(9);
    func_800B2F54(0x10, (s32)D_80186960, 0.0f);
    func_800A71A0(0x10);
    for (i = 63; i >= 0; i--) {
        id = func_800AEC08(7, 0, 0x70);
        D_800E98E0[id] = 0xA;
        D_800E9AA0[id] = i;
    }
    D_800E98E0[func_800AEC70(7, 0, 0x70)] = 0xE;
    D_800E98E0[func_800AEC70(7, 0, 0x70)] = 1;
    for (i = 2; i != 6; i++) {
        D_800E98E0[func_800AEC08(7, 0, 0x70)] = i;
        id = func_800AEC08(7, 0, 0x70);
        D_800E98E0[id] = 0x10;
        D_800E9FE0[id] = i - 2;
    }
    D_800E98E0[func_800AEA64(7, 0, 0x70)] = 6;
    for (i = 0; i < 4; i++) {
        id = func_800AEC70(7, 0, 0x70);
        D_800E98E0[id] = 8;
        D_800E9FE0[id] = i;
        id = func_800AEC70(7, 0, 0x70);
        D_800E98E0[id] = 9;
        D_800E9FE0[id] = i;
    }
    D_800E98E0[func_800AEC70(7, 0, 0x70)] = 0x12;
    D_800E98E0[func_800AEC70(7, 0, 0x70)] = 0x13;
    func_8000A180(0, func_8016F770, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
