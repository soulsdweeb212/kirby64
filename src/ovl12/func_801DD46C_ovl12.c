#include "common.h"

typedef struct { u8 p0[0x8C]; void *f8C; u8 p90[8]; void *f98; } E;
extern s32 *D_8004A7C4;
extern E *D_800E1B50[];
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0490[];
extern s32 D_801D93A8, D_801DAADC;
extern u8 func_801DAD8C_ovl8[];
void func_800AA154(s32);
void func_800B33F4(void);
void func_801A2ADC(void *);

void func_801DD46C_ovl12(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E1B50[*D_8004A7C4]->f8C = &D_801D93A8;
    D_800E0490[*D_8004A7C4] = (s32)&D_801DAADC;
    func_801A2ADC(&D_801DAADC);
    D_800E1B50[*D_8004A7C4]->f98 = func_801DAD8C_ovl8 + 0x90;
    func_800B33F4();
    func_800AA154(0x10427);
    func_800AA154(0x10429);
    D_800DDC50[*D_8004A7C4] = 2;
}
