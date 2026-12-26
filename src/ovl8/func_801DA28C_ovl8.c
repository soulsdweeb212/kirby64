#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800B3520(void);
void func_801A2ADC(void *);

extern s32 D_801CAA84;
extern s32 D_801CB8A8;
extern f32 D_8021CF4C;

void func_801DA28C_ovl8(s32 arg0) {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = D_800EA520[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8A8;
    func_800A9EA4(0x1017C);
    D_800E0490[*D_8004A7C4] = &D_801CAA84;
    func_801A2ADC(&D_801CAA84);
    D_800E8920[*D_8004A7C4] = 0;
    func_800B3520();
    D_800E3210[*D_8004A7C4] = 6.0f;
    D_800E3750[*D_8004A7C4] = D_8021CF4C;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    while (D_800E3210[*D_8004A7C4] > 0.0f) {
        func_8000B6BC(1);
    }
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 3;
}
