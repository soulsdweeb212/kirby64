#include "common.h"

typedef struct S2 { u8 pad[0x38]; f32 unk38; } S2;
typedef struct S1b { u8 pad[0x10]; S2 *unk10; } S1b;
typedef struct S1 { u8 pad[0x3C]; S1b *unk3C; } S1;
typedef struct S3 { u8 pad[0x48]; void *unk48; } S3;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern S1 *D_800DE350[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern S3 *D_800E1B50[];
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern char D_8021DDF0[];

void func_8010B480(void);
void func_8010B67C(void);
void func_8010B860(void);
void func_800B67A8(s32);
void func_802175C4_ovl8(s32);
void func_800A4270(char *);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801A0D50(void (*)(s32));
void func_80217634_ovl8(s32);
s32 func_80217EF0_ovl8(void);

void func_80217330_ovl8(s32 arg0) {
    S3 *sp24;

    sp24 = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    while (D_800E4390[*D_8004A7C4] > 6.2831855f) {
        D_800E4390[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800E4390[*D_8004A7C4] < 0.0f) {
        D_800E4390[*D_8004A7C4] += 6.2831855f;
    }
    D_800DE350[*D_8004A7C4]->unk3C->unk10->unk38 = D_800E4390[*D_8004A7C4];
    D_800E4390[*D_8004A7C4] = 0.0f;
    D_800DF150[*D_8004A7C4] = func_802175C4_ovl8;
    func_801A0D50(func_80217634_ovl8);
    switch (func_80217EF0_ovl8()) {
    case 1:
        sp24->unk48 = NULL;
        D_800DDC50[*D_8004A7C4] = 0;
        break;
    case 2:
        sp24->unk48 = func_8010B480;
        D_800DDC50[*D_8004A7C4] = 3;
        break;
    case 3:
        D_800E6A10[*D_8004A7C4] = -1.0f;
        sp24->unk48 = func_8010B67C;
        D_800DDC50[*D_8004A7C4] = 3;
        break;
    case 4:
        D_800E6A10[*D_8004A7C4] = 1.0f;
        sp24->unk48 = func_8010B860;
        D_800DDC50[*D_8004A7C4] = 3;
        break;
    case 0:
    default:
        func_800A4270(D_8021DDF0);
        break;
    }
    func_80217634_ovl8(arg0);
}
