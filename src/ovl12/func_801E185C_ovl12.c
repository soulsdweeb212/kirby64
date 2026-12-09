#include "common.h"

typedef struct { u8 pad[0x8C]; void *f8C; u8 pad2[8]; void *f98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800E0490[];
extern s32 D_800DDFD0[], D_800DDC50[], D_800E9E20[];
extern f32 D_800E6850[], D_800E3C90[];
extern u8 D_801D93A8[], D_801DAB04[], D_801DAE40[];
extern void func_801A2ADC(void *);
extern void func_800AA018(s32);
extern void func_8000B6BC(s32);
extern void func_800AF27C(void);
void func_801E185C_ovl12(s32 arg0) {
    s32 i;
    D_800DDFD0[*D_8004A7C4] = 9;
    D_800E1B50[*D_8004A7C4]->f8C = D_801D93A8;
    D_800E0490[*D_8004A7C4] = D_801DAB04;
    func_801A2ADC(D_801DAB04);
    D_800E1B50[*D_8004A7C4]->f98 = D_801DAE40;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E6850[*D_8004A7C4] = 4.0f;
    D_800E3C90[*D_8004A7C4] = 2.0f;
    func_800AA018(0x10426);
    for (i = 60; i != 0; i--) {
        func_8000B6BC(1);
    }
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 0xB;
}
