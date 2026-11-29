#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E8920[], D_800DEC10[], D_800DEF90[], D_800DF150[];
extern u8 D_800E7880[];
extern char func_801EFCE0[];
typedef struct { char p[0x8C]; void *f8c; } O;
extern O *D_800E1B50[];
extern void D_801D9AB0(void);
extern char func_801DB2FC[], func_801DC2F4[];
extern char func_800B4924[], func_800B1434[];
void func_800A447C(s32, s32, void *);
void func_8019BAC8(void);
extern char func_801A3278[];
void func_8019BB58(void);
void func_800B19F4(s32, s32);
void func_800AFBB4(s32, void *);
void func_800B1F68(s32, void *);
void func_8019D958(u16);

void func_80276D0C(s32 a) {
    ((void (*)(void))(func_801A3278 + 8))();
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801EFCE0 + 0x58);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, func_801EFCE0 + 0x68);
    }
}

void func_80276DB8(s32 a) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, func_801EFCE0 + 0x68);
    }
}

void func_8027780C(s32 a) {
    func_8019BB58();
    func_800B19F4(0x79, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = (s32)func_800B4924;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = 0;
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}

void func_8027563C(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    ((void (*)(void))(func_801DB2FC + 0x104))();
    D_800E1B50[*D_8004A7C4]->f8c = D_801D9AB0;
    ((void (*)(s32, s32, s32))(func_801DC2F4 + 0x20))(0, 0, 0);
}
