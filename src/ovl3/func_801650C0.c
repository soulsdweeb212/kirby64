#include "common.h"

extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_80186930;
extern u8 D_8018E258;
void func_80164DF0(void);
void func_8000A180(s32, void *, s32, s32);
void func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A71A0(s32);
void func_800A78D0(s32);
void func_800A7A70(s32, s32, s32);
void func_800A8724(s32);
void func_800AAF34(s32, s32, f32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_80164EA8(void);

void func_801650C0(void) {
    s32 id;
    s32 i;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF);
    func_800AE048(0x100);
    func_800AE0F0();
    func_800A6E64();
    func_800A78D0(0);
    func_800A8724(1);
    func_80164EA8();
    func_800A6BC0(7);
    func_800AAF34(0x10, D_80186930, 0.0f);
    func_800A71A0(0x10);
    func_800A7A70(1, 0x30012, 0x30013);
    D_800E98E0[func_800AEC70(6, 0, 0x70)] = 1;
    if (D_8018E258 != 3) {
        D_800E98E0[func_800AEC08(6, 0, 0x70)] = 0xB;
    }
    D_800E98E0[func_800AEC70(6, 0, 0x70)] = 8;
    for (i = 0; i < 4; i++) {
        id = func_800AEC08(6, 0, 0x70);
        D_800E98E0[id] = 2;
        D_800E9AA0[id] = i;
        id = func_800AEC70(6, 0, 0x70);
        D_800E98E0[id] = 7;
        D_800E9AA0[id] = i;
        id = func_800AEC08(6, 0, 0x70);
        D_800E98E0[id] = 3;
        D_800E9AA0[id] = i;
        id = func_800AEC08(6, 0, 0x70);
        D_800E98E0[id] = 4;
        D_800E9AA0[id] = i;
    }
    D_800E98E0[func_800AEA64(6, 0, 0x70)] = 9;
    D_800E98E0[func_800AEA64(6, 0, 0x70)] = 6;
    func_8000A180(0, func_80164DF0, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
