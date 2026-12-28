#include "common.h"

typedef struct { u8 p0[0x8C]; void *f8C; u8 p90[8]; void *f98; } E;
extern s32 *D_8004A7C4;
extern E *D_800E1B50[];
extern s32 D_800DDC50[], D_800DDFD0[], D_800E0490[];
extern f32 D_800E3210[], D_800E3750[], D_800E64D0[], D_800E6690[];
extern s32 D_801D93A8, D_801DAAF0;
extern f32 D_801E5CDC;
void func_801DAD8C_ovl8(void);
void func_8000B6BC(s32);
void func_800AF27C(void);
void func_800B33F4(void);
void func_801A2ADC(void *);

void func_801DDC58_ovl12(s32 arg0) {
    f32 w;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E1B50[*D_8004A7C4]->f8C = &D_801D93A8;
    D_800E0490[*D_8004A7C4] = (s32)&D_801DAAF0;
    func_801A2ADC(&D_801DAAF0);
    w = D_801E5CDC;
    D_800E1B50[*D_8004A7C4]->f98 = func_801DAD8C_ovl8;
    D_800E6690[*D_8004A7C4] = D_800E64D0[*D_8004A7C4] * w;
    D_800E3750[*D_8004A7C4] = D_800E3210[*D_8004A7C4] * w;
    func_8000B6BC(0xA);
    func_800B33F4();
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 4;
}
