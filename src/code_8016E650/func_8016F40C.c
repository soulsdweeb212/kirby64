#include "common.h"

typedef struct { f32 x; f32 y; } Vec2f;
typedef struct { u8 pad0[8]; f32 x; f32 y; } Base;

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern Base D_801870B4;
extern Vec2f D_80187114;
extern Vec2f D_8018711C;
extern Vec2f D_80187124;
extern Vec2f D_8018712C;
extern Vec2f D_80187134;
extern s32 D_8018E264;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800ACBDC(s32);
void func_800B1F68(s32, void (*)(void));
s32 func_8016E650(s32, s32, s32, s32);
s32 func_8016F3A8(s32);
s32 func_8016F3C4(s32);
s32 func_8016F3E8(s32);

s32 func_8016F40C_filler(s32 a, s32 b) {
    return a + b + 1;
}

void func_8016F40C(s32 arg0) {
    s32 a;
    s32 b;
    s32 c;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = 0;
    func_8000A5FC(arg0, func_800AD1A0, 10, 0x80000000, 10);
    while (TRUE) {
        func_800ACBDC(arg0);
        if (D_8018E264 >= 18000 - 1) {
            a = 99;
            b = 59;
            c = 9;
        } else {
            a = func_8016F3A8(D_8018E264);
            b = func_8016F3C4(D_8018E264);
            c = func_8016F3E8(D_8018E264);
        }
        func_8016E650(arg0, a % 10, D_8018712C.x + D_801870B4.x, D_8018712C.y + D_801870B4.y);
        func_8016E650(arg0, a / 10, D_80187134.x + D_801870B4.x, D_80187134.y + D_801870B4.y);
        func_8016E650(arg0, b % 10, D_8018711C.x + D_801870B4.x, D_8018711C.y + D_801870B4.y);
        func_8016E650(arg0, b / 10, D_80187124.x + D_801870B4.x, D_80187124.y + D_801870B4.y);
        func_8016E650(arg0, c, D_80187114.x + D_801870B4.x, D_80187114.y + D_801870B4.y);
        func_8000B6BC(1);
    }
}
