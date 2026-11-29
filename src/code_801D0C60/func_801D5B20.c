#include "common.h"

extern u32 *D_8004A7C4;
extern f32 D_800D6E50;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4710[];
extern s32 D_800E8920[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern f32 D_801DB1A0;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9760(s32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_800B4954(void);
void func_800B531C(void);
void func_800BB468(s32, s32);
void func_800BBFE0(f32);
void func_801D5E90(void);
void func_8016BBD0(void);

void func_801D5B20(s32 arg0) {
    if ((D_800EA520[*D_8004A7C4] & 0xFF) == 0) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_801D5E90;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E4710[*D_8004A7C4];
    D_800EC2E0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0();
    func_800B33F4();
    func_800BBFE0(-1.0f);
    if (D_800D6E50 > 0.0f) {
        func_800A7678(0xD9);
        func_800BB468(0, 0);
    }
    for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 4; D_800E9560[*D_8004A7C4]++) {
        D_800E4710[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * (4.0f - D_800E9560[*D_8004A7C4]) * 0.25f;
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E4710[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * D_801DB1A0;
    func_8000B6BC(60);
    D_800E98E0[*D_8004A7C4] = 2;
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 10; D_800E9560[*D_8004A7C4]++) {
        D_800E4710[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * (D_800E9560[*D_8004A7C4] + 1.0f) / 10.0f;
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 3;
    D_800E4710[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    func_800AFA14();
}
