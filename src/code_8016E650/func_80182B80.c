#include "common.h"

typedef struct { s32 a[6]; } S18;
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
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);
void func_80182AFC(void);
void func_80182B40(void);
extern S18 D_800BE548;
extern s32 D_800D6B6C;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern S18 D_8018A320;
extern s32 D_8018A490;
extern s32 D_8018A494;
extern s32 D_8018A498;

void func_80182B80(void) {
    s32 i;
    s32 id;

    func_800A41B0(2.0f);
    if (D_800D6B6C == 2) {
        func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xCEB860FF);
    } else {
        func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF);
    }
    func_800AE048(0x80);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_80182AFC();
    switch (D_800D6B6C) {
        case 0:
            func_800A75B0(0, 0x3B);
            break;
        case 1:
            func_800A75B0(0, 0x17);
            break;
        case 2:
        case 3:
            func_800A75B0(0, 9);
            break;
    }
    func_800A6BC0(0xA);
    switch (D_800D6B6C) {
        case 0:
            D_8018A320 = D_800BE548;
            break;
        case 1:
            func_800AAF34(0x10, D_8018A498, 0.0f);
            func_800A71A0(0x10);
            break;
        case 2:
            func_800AAF34(0x10, D_8018A490, 0.0f);
            func_800A71A0(0x10);
            D_8018A320 = D_800BE548;
            break;
        case 3:
            func_800AAF34(0x10, D_8018A494, 0.0f);
            func_800A71A0(0x10);
            D_8018A320 = D_800BE548;
            break;
    }
    D_800E98E0[func_800AEC70(0xE, 0, 0x70)] = 0;
    switch (D_800D6B6C) {
        case 0:
            D_800E98E0[func_800AEC70(0xE, 0, 0x70)] = 1;
            break;
        case 1:
            for (i = 0; i < 4; i++) {
                id = func_800AEC08(0xE, 0, 0x70);
                D_800E98E0[id] = 3;
                D_800E9AA0[id] = i;
            }
            D_800E98E0[func_800AEC08(0xE, 0, 0x70)] = 2;
            break;
        case 2:
            for (i = 0; i < 4; i++) {
                id = func_800AEC08(0xE, 0, 0x70);
                D_800E98E0[id] = 3;
                D_800E9AA0[id] = i;
            }
            D_800E98E0[func_800AEC08(0xE, 0, 0x70)] = 4;
            D_800E98E0[func_800AEC08(0xE, 0, 0x70)] = 2;
            break;
        case 3:
            D_800E98E0[func_800AEC08(0xE, 0, 0x70)] = 5;
            D_800E98E0[func_800AEC08(0xE, 0, 0x70)] = 2;
            break;
    }
    func_8000A180(0, func_80182B40, 0x1A, 0x80000000);
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0x10, 0);
}
