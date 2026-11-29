#include "common.h"

typedef struct { s32 id; } ObjA;
void func_800A447C(s32, s32, void *);
s32 func_800B9DF8(s32);
void func_8019BB58(void);
void func_8019D958(u16);
void func_801DBDB8(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B70;
extern s32 D_800D6E18;
extern s32 D_800D6E40;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern u8 D_801F4220[];
extern u8 D_801F4240[];

void func_801DBC00(s32 arg0) {
    if (func_800B9DF8(2) != 0 && D_800D6B70 == 0) {
        func_8019BB58();
        D_800D6E40++;
        D_800D6E18++;
        func_8019D958(((u16 *)D_8004A7C4)[1]);
    }
    D_800DF150[*D_8004A7C4] = func_801DBDB8;
    D_800E8920[*D_8004A7C4] = 1;
    func_800A447C(D_800E7880[*D_8004A7C4], 8, D_801F4220);
    while (TRUE) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 20, D_801F4240);
    }
}
