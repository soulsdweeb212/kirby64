#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF3A0(void);
void func_800B658C(s32 arg0);
void func_801A2ADC(void *);

extern s32 D_801C44F4;
extern s32 D_801CACB4;
extern s32 D_801CC8B0;
extern f32 D_8021DBBC;
void func_8020CFE4_ovl8(s32 arg0) {
    u8 *temp_s0;

    temp_s0 = D_800E1B50[*D_8004A7C4];
    D_800E98E0[*D_8004A7C4] = 1;
    (*(s32 **)((u8 *)(temp_s0) + 0x88)) = &D_801C44F4;
    func_801A2ADC(&D_801CACB4);
    D_800DEF90[*D_8004A7C4] = func_800B658C;
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(temp_s0) + 0x98)) = &D_801CC8B0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x1007D);
    func_800AF3A0();
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DBBC;
    D_800E6850[*D_8004A7C4] = 3.0f;
    func_8000B6BC(0x69);
    func_8000B6BC(func_80018A44(0xF));
    while ((*(u8 *)((u8 *)(temp_s0) + 0x3C)) != 0) {
        func_8000B6BC(1);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
