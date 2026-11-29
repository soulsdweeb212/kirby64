#include "common.h"

void func_8000A180(s32, void (*)(void), s32, s32);
void func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A8724(s32);
void func_800AE0F0(void);
s32 func_800AEC08(s32, s32, s32);
void func_80159D78(void);
extern s32 D_800D71F8;
extern s32 D_800D71FC;
extern s32 D_800DDC50[];
extern s32 D_8015C720;

void func_80159DE8(void) {
    func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_800A6BC0(4);
    D_8015C720 = 0;
    D_800D71F8 = func_800AEC08(5, 0, 0x70);
    D_800DDC50[D_800D71F8] = 0;
    D_800D71FC = func_800AEC08(5, 0, 0x70);
    D_800DDC50[D_800D71FC] = 1;
    func_8000A180(0, func_80159D78, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
