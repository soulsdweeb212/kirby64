#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern void *D_800E9FE0[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern f32 D_800D7238;
extern f32 D_801971B4;
extern f32 D_801971B8;
void func_800A7678(s32);
void func_800A77E8(s32, void *, void *);
void func_800A9864(u32, u32, u32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B4B9C(void);
void func_800B5064(void);
void func_800BB468(s32, s32);
void func_801230E8(s32, s32, s32);
void func_80167F54_ovl5(void);

void func_80167D04_ovl5(s32 arg0) {
    s32 sp2C;
    s32 sp28;

    D_800DF150[*D_8004A7C4] = func_80167F54_ovl5;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = &sp28;
    sp28 = 0;
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        D_800DEF90[*D_8004A7C4] = func_800B4B9C;
        func_800A9864(0x20043, 0x22, 0x10);
        func_800AA018(0x20295);
        func_800AFA14();
    case 1:
        D_800DEF90[*D_8004A7C4] = func_800B4B9C;
        func_800A77E8(0x4E, &sp28, &sp2C);
        func_800A9864(0x20058, 0x22, 0x10);
        func_800AA018(0x202C5);
        func_800AFA14();
    case 2:
        D_800EA6E0[*D_8004A7C4] = 65535.0f;
        D_800DEF90[*D_8004A7C4] = func_800B5064;
        D_800E0F10[*D_8004A7C4] = 2;
        D_800D7238 = D_800EC660[*D_8004A7C4] * 0.2f;
        D_800E4550[*D_8004A7C4] = D_800D7238;
        D_800E4710[*D_8004A7C4] = D_800D7238;
        D_800E48D0[*D_8004A7C4] = D_800D7238;
        func_800BB468(6, 0x10);
        func_800A7678(0x4F);
        func_800A9864(0x20059, 0x22, 0x10);
        func_801230E8(0x202C7, 0x202C8, 1);
        func_800B1900(*D_8004A7C4);
    }
}
