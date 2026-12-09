#include "common.h"

typedef struct { u8 pad[0x8C]; void *f8C; u8 pad2[8]; void *f98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800E0490[], *D_800DF310[];
extern s32 D_800DDFD0[], D_800DDC50[];
extern f32 D_800E6850[], D_800E3C90[];
extern u8 D_801D93A8[], D_801DAB04[], D_801DAE40[];
extern u8 func_801E2EF0[];
extern void func_801A2ADC(void *);
extern void func_800AA018(s32);
extern void func_800AEFFC(s32);
void func_801E28A8_ovl12(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0xB;
    D_800E1B50[*D_8004A7C4]->f8C = D_801D93A8;
    D_800E0490[*D_8004A7C4] = D_801DAB04;
    func_801A2ADC(D_801DAB04);
    D_800E1B50[*D_8004A7C4]->f98 = D_801DAE40;
    D_800E6850[*D_8004A7C4] = 4.0f;
    D_800E3C90[*D_8004A7C4] = 2.0f;
    func_800AA018(0x1041E);
    D_800DF310[*D_8004A7C4] = &func_801E2EF0[0x1C];
    func_800AEFFC(3);
    D_800DDC50[*D_8004A7C4] = 0xA;
}
