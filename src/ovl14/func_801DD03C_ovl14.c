#include "common.h"

typedef struct { u8 pad[0x8C]; void *f8C; } Obj8C;
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern Obj8C *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern u8 D_801D8D54[];
extern u8 D_801D8D78[];
extern u8 func_801DCFC4[];
void func_800B1434(void);
void func_800B7560(void);
void func_8000B6BC(s32);
void func_800AFBB4(s32, void *);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void *);
void func_8019D958(u16);

void func_801DD03C_ovl14(s32 arg0) {
    s32 *p = D_8004A7C4;

    D_800DEF90[*p] = func_800B7560;
    D_800DF150[*p] = func_801DCFC4 + 0x244;
    func_800B1F68(D_800DEC10[*p], func_800B1434);
    func_800B19F4(0x71, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    p = D_8004A7C4;
    D_800E25D0[*p] = D_800E25D0[D_800E0D50[*p]];
    D_800E2950[*p] = 0.0f;
    D_800E2790[*p] = D_800E2950[*p];
    D_800E98E0[*p] = 0;
    D_800E9C60[*p] = (D_800E9C60[D_800E0D50[*p]] != 0) ? 0 : 1;
    D_800E1B50[*p]->f8C = (D_800E9C60[*p] != 0) ? D_801D8D54 : D_801D8D78;
    func_8000B6BC(0x41);
    func_8019D958(*D_8004A7C4);
}
