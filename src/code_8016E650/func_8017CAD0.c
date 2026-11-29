#include "common.h"

extern void func_8000A180(s32, void *, s32, s32);
extern void func_8000BDF0(s32, s32, s32, s32, s32);
extern void func_800A41B0(f32);
extern void func_800A5744(s32, s32, s32);
extern void func_800A5A14(s32, s32, s32);
extern void func_800A6BC0(s32);
extern void func_800A6E64(void);
extern void func_800A71A0(s32);
extern void func_800A8724(s32);
extern void func_800AAF34(s32, s32, f32);
extern void func_800AE048(s32);
extern void func_800AE0F0(void);
extern s32 func_800AEC70(s32, s32, s32);
extern void func_8017C61C(void);
extern void func_8017C890(void);
extern void func_8017CA90(void);
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];

void func_8017CAD0(void) {
    s32 i;
    s32 id;

    func_800A41B0(2.0f);
    func_8000BDF0(0x19, 0x80000000, 0x63, 1, 0);
    func_800AE048(0x80);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_800A6BC0(0xA);
    func_800AAF34(0x10, 0x30001, 0.0f);
    func_800A71A0(0x10);
    func_8017C890();
    for (i = 0; i < 4; i++) {
        id = func_800AEC70(0xA, 0, 0x70);
        D_800E98E0[id] = 0;
        D_800E9AA0[id] = i;
    }
    D_800E98E0[func_800AEC70(0xA, 0, 0x70)] = 3;
    func_8017C61C();
    func_8000A180(0, func_8017CA90, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
