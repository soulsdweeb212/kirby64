#include "common.h"

void func_8000A180(s32, void (*)(void), s32, u32);
void func_8000BDF0(s32, u32, s32, s32, s32);
void func_800A41B0(f32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A70C4(s32, f32, f32, f32, f32);
void func_800A71A0(s32);
void func_800A75B0(s32, s32);
void func_800A78D0(s32);
void func_800A7A40(void);
void func_800A8724(s32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEC08(s32, s32, s32);
void func_800AEC70(s32, s32, s32);
void func_800B2F54(s32, s32, f32);
void func_800B3070(s32, f32);
void func_801550D4(void);
void func_801550EC(void);
extern s32 D_800D6B98;
extern s32 D_800E9AA0[];
extern s32 D_8015A954[];
extern s32 D_8015A970[];

void func_80155168(void) {
    s32 i;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 1, 0);
    func_800AE048(0x80);
    func_800AE0F0();
    func_800A6E64();
    func_800A78D0(0);
    func_800A8724(0);
    func_800A7A40();
    func_801550D4();
    func_800A6BC0(3);
    func_800A70C4(0x10, 41.539f, 65535.0f, 200.0f, 16384.0f);
    func_800B3070(0x10, 2.0f);
    func_800B2F54(0x10, D_8015A954[D_800D6B98], 0.0f);
    func_800A71A0(0x10);
    func_800AEC70(3, 0, 0x70);
    for (i = 0; i < 0x10; i++) {
        D_800E9AA0[func_800AEC08(4, 0, 0x70)] = i;
    }
    func_800A75B0(0, D_8015A970[D_800D6B98]);
    func_8000A180(0, func_801550EC, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
