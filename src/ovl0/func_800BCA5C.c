#include "common.h"
extern s32 *D_8004A7C4;
extern u16 D_80048F20[];
extern s32 D_800BE4F0, D_800BE4F8, D_800BE544;
extern void (*D_800D55BC[])();
extern f32 D_800D6B14;
extern s32 D_800D6B24, D_800D6B6C;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EC2E0[];
void func_8000B6BC(s32);
void func_80020968(s32);
void func_80020A20(s32, s32, s32);
void func_80023794(void);
void func_80023884(void);
void func_800A56F4(s32, s32, s32, s32, s32, s32, s32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A7678(s32);
s32 func_800AEC70(s32, s32, s32);
void func_800AF9B8(s32, s32);
void func_800B1900(u16);
s32 func_800F8560(void);

void func_800BCA5C(void) {
    s32 i;
    s32 k;
    k = D_800EC2E0[*D_8004A7C4];
    if (k != 0) {
        D_800D55BC[k]();
    }
    if (D_800BE4F0 == 0x21) {
        D_800E9E20[*D_8004A7C4] = 2;
    } else if (func_800F8560() == 9) {
        D_800E9E20[*D_8004A7C4] = 1;
    } else {
        D_800E9E20[*D_8004A7C4] = 0;
    }
    for (i = 1; i != 5; i++) {
        k = func_800AEC70(0x27, 0x3C, 0x50);
        D_800EC2E0[k] = i;
        D_800E9E20[k] = D_800E9E20[*D_8004A7C4] * 3;
    }
    func_800AF9B8(0x28, 0xE);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800A56F4(0xA, 0xA, 0x136, 0xB6, 0xF0, 0xD8, 0xA0);
    func_800A5A14(0, 0x10, 0);
    func_80020A20(0, 0x5000, 0x10);
    func_80023884();
    func_800A7678(0xED);
    while (D_800D6B24 != 0) {
        func_8000B6BC(1);
    }
    D_800E9AA0[*D_8004A7C4] = 1;
    func_800A5A14(0xFF, -0x10, 0);
    while (D_800D6B24 != 0) {
        func_8000B6BC(1);
    }
    func_8000B6BC((s32)(3.0f * D_800D6B14));
    while (1) {
        if (D_80048F20[1] & 0x9000) {
            func_800A7678(0xED);
            break;
        }
        if (D_80048F20[1] & 0x800) {
            func_800A7678(0x113);
            D_800E98E0[*D_8004A7C4] = 0;
        }
        if (D_80048F20[1] & 0x400) {
            func_800A7678(0x113);
            D_800E98E0[*D_8004A7C4] = 1;
        }
        func_8000B6BC(1);
    }
    if (D_800E98E0[*D_8004A7C4] == 1 && D_800E9E20[*D_8004A7C4] != 1) {
        if (D_800BE4F0 == 0x21) {
            D_800D6B6C = 1;
        }
        D_800BE4F8 = 0;
        func_800A5744(0, 0, 0);
        func_800A5A14(0, 0x20, 2);
        func_80020A20(0, 0, 8);
        while (D_800D6B24 != 0) {
            func_8000B6BC(1);
        }
        func_80020968(0);
    } else {
        func_800A5A14(0, 0x10, 0);
        while (D_800D6B24 != 0) {
            func_8000B6BC(1);
        }
        D_800E9AA0[*D_8004A7C4] = 0;
        D_800E9C60[*D_8004A7C4] = 1;
        func_80020A20(0, 0x7800, 0x10);
        func_80023794();
        func_800A5A14(0xFF, -0x10, 0);
        while (D_800D6B24 != 0) {
            func_8000B6BC(1);
        }
        D_800BE544 = 0x8000;
    }
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
