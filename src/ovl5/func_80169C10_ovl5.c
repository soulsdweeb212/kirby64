#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern s32 D_800EA520[];
extern u8 D_801CA980[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9760(s32);
void func_800AFA14(void);
void func_800B33F4(void);
void func_800B4954(void);
void func_800B531C(void);
void func_800BB468(s32, s32);
f32 func_800F9828(void *, s32);
void func_800FA414(s32);
void func_800FBE1C(void);
void func_801A32EC(void *);

void func_8016BBD0_ovl5(void);
void func_8016A144_ovl5(void);

void func_80169C10_ovl5(void *arg0) {
    f32 temp;
    s32 i;

    if (!(D_800EA520[*D_8004A7C4] & 0xFF)) {
        func_800A9760(0x20007);
    }
    D_800DF150[*D_8004A7C4] = func_8016A144_ovl5;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800E8920[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    func_8016BBD0_ovl5();
    func_800B33F4();
    D_800E64D0[*D_8004A7C4] = func_800F9828((void *)*D_8004A7C4, D_800E0D50[*D_8004A7C4]) * 0.25f;
    D_800E3210[*D_8004A7C4] = ((D_800E2790[0] + 20.0f) - D_800E2790[D_800E0D50[*D_8004A7C4]]) * -0.25f;
    func_8000B6BC(3);
    func_800B33F4();
    func_800BB468(0, 0);
    D_800E98E0[*D_8004A7C4] = 1;
    *(s32 *)((u8 *)arg0 + 0x44) |= 1;
    func_800B33F4();
    func_800FBE1C();
    func_800FA414(5);
    while (D_800E9FE0[D_800E0D50[*D_8004A7C4]] == 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 2;
    *(s32 *)((u8 *)arg0 + 0x44) ^= 1;
    func_800FA414(3);
    D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    func_801A32EC(D_801CA980);
    if (D_800E7880[D_800E0D50[*D_8004A7C4]] & 1) {
        D_800E3210[*D_8004A7C4] = 8.0f;
    } else {
        D_800E3210[*D_8004A7C4] = -8.0f;
    }
    for (i = 0; i != 10; i++) {
        D_800E8920[*D_8004A7C4] = 0;
        func_8000B6BC(1);
    }
    if (D_800EA1A0[*D_8004A7C4] == 0) {
        func_800A7678(0xDB);
        D_800EA1A0[*D_8004A7C4] = 1;
    }
    if (D_800E3210[*D_8004A7C4] > 0.0f) {
        temp = D_800E3210[*D_8004A7C4] * 0.0625f;
        if (temp < 0) {
            D_800E3750[*D_8004A7C4] = -(-temp);
        } else {
            D_800E3750[*D_8004A7C4] = -temp;
        }
        while (D_800E3210[*D_8004A7C4] > 0.0f && D_800E98E0[*D_8004A7C4] < 3) {
            D_800E8920[*D_8004A7C4] = 0;
            func_8000B6BC(1);
        }
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    func_800B33F4();
    D_800E98E0[*D_8004A7C4] = 3;
    func_800AFA14();
}
