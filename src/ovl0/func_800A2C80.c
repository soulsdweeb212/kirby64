#include "common.h"

extern s32 D_80000300;
extern s8 D_80048E9C[16];
extern s32 D_800BE414[];
extern s32 D_800BE500;
extern s32 D_800D6B88;
extern s32 D_800D6EC8;
typedef struct { s32 a[17]; } T17;
extern T17 D_800BE498;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
void func_80004624(void);
void func_800A6B20(s32);
void func_80151CEC(s32);
s32 func_800B9F50(s32);
void func_800B9F90(s32, s32);
void func_800B9C50(s32);
s32 func_80154D60(s32, s32);
void func_800BB3F0(void);
void func_80002B88(void);
void func_80020998(s32, s32);
void func_80020CC4(s32);
void func_800A41B0(f32);
void func_80004674(s32, s32);
void func_800BB418(void);

void func_800A3058(void);

void func_800A336C(void);

void func_800A2C80(void) {
    func_800BB3F0();
    func_80002B88();
    func_80020998(0, 0x7800);
    func_80020CC4(0x7800);
    func_800A41B0(1.0f);
    func_80004674(0x10, 2);
    D_800D6EC8 = 0;
    func_800BB418();
}

