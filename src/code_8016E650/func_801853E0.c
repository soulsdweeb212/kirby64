#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B88, D_800DEF90[], D_800DEC10[], D_800E98E0[];
extern u8 D_800D6C10[];
extern char *D_8018A94C[], *D_8018C2D8[];
extern char D_8018A96C[];
extern f32 D_8018C2C8[], D_8018C2D0[];
extern s32 D_8018EE48, D_8018EE58;
extern void func_800AD1A0(void), func_800B1434(void);
extern void func_8000A5FC(s32, void *, s32, s32, s32);
extern void func_800AFA14(void);
extern void func_800B1F68(s32, void *);
extern void func_800B9C50(s32);
extern void func_800BA40C(s32);
extern char *func_8015C740(s32, void *);
extern s32 func_80183BF4(s32);
typedef struct E { u8 p0[0x10]; u8 u10; u8 p11[7]; char *u18; u8 p1C[0x18]; } E;
extern E D_8018C30C[];

void func_801853E0(s32 arg0, s32 arg1) {
    char *sp34;
    char *t;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_8018EE48 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = arg1;
    if (D_800D6C10[arg1] == 1) {
        D_800D6C10[arg1] = 2;
        func_800BA40C(D_800D6B88);
        func_800B9C50(D_800D6B88);
    }
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    sp34 = func_8015C740(arg0, D_8018A96C);
    if (func_80183BF4(arg1) != 0) {
        *(s32 *)(sp34 + 0x6C) = D_8018EE58;
        *(s32 *)(sp34 + 0x78) = D_8018EE58;
        *(s32 *)(sp34 + 0xCC) = D_8018EE58;
        *(s32 *)(sp34 + 0xD8) = D_8018EE58;
    }
    t = func_8015C740(arg0, D_8018C2D8[(arg1 + 1) % 10]);
    *(f32 *)(t + 0x20) = D_8018C2C8[0];
    *(f32 *)(t + 0x24) = D_8018C2C8[1];
    if (arg1 + 1 >= 10) {
        t = func_8015C740(arg0, D_8018C2D8[(arg1 + 1) / 10]);
        *(f32 *)(t + 0x20) = D_8018C2D0[0];
        *(f32 *)(t + 0x24) = D_8018C2D0[1];
    }
    if (D_8018C30C[arg1].u10 != 0) {
        func_8015C740(arg0, D_8018A94C[D_8018C30C[arg1].u10]);
    }
    func_8015C740(arg0, D_8018C30C[arg1].u18);
    func_800AFA14();
}
