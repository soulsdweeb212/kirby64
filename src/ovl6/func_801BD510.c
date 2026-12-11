#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE508;
extern u8 D_800D6E30[];
extern void *D_800DF150[];
typedef struct S4 { u8 pad[8]; f32 unk8; } S4;
typedef struct S3 { u8 pad[0x1C]; S4 *unk1C; } S3;
typedef struct S2 { S3 *unk0; } S2;
typedef struct S1 { u8 pad[0xC]; S2 *unkC; } S1;
typedef struct Obj { u8 pad[0x34]; s32 unk34; u8 pad2[0x88-0x38]; S1 *unk88; } Obj;
extern Obj *D_800E1B50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
void func_8000B6BC(s32);
void func_800A22D4(u16 *);
void func_800A2300(void *);
void func_800A7678(s32);
void func_800B19F4(s32, s32);
void func_800BBFE0(f32);
void func_800BC240(s32 arg0);
void func_800BC258(s32 a);
void func_80121F14(void);
void func_8019B7D8(void *);
void func_8019BB58(void);
void func_8019D958(u16);

void func_801BD510(void *arg0) {
    Obj *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (sp1C->unk88 != NULL && sp1C->unk88->unkC != NULL && sp1C->unk88->unkC->unk0 != NULL &&
        sp1C->unk88->unkC->unk0->unk1C != NULL) {
        func_800BBFE0(sp1C->unk88->unkC->unk0->unk1C->unk8);
    }
    if ((D_800E7730[*D_8004A7C4] == 3 && D_800E77A0[*D_8004A7C4] >= 0 && D_800E77A0[*D_8004A7C4] < 5) ||
        (D_800E7730[*D_8004A7C4] == 4 && D_800E77A0[*D_8004A7C4] == 0x39)) {
        func_800A7678(0xCA);
    }
    if (D_800E7730[*D_8004A7C4] == 3 && D_800E77A0[*D_8004A7C4] == 5) {
        func_80121F14();
        func_800A7678(0xCA);
    }
    if (D_800E7730[*D_8004A7C4] == 3 && D_800E77A0[*D_8004A7C4] == 6) {
        func_800BC240(1);
        func_800A7678(0xCA);
    }
    if (D_800E7730[*D_8004A7C4] == 3 && D_800E77A0[*D_8004A7C4] == 7 && D_800E7880[*D_8004A7C4] == 3) {
        func_800BC240(0xA);
        func_800A7678(0xCA);
        D_800D6E30[D_800BE508]++;
    }
    if (D_800E7730[*D_8004A7C4] == 3 && D_800E77A0[*D_8004A7C4] == 9) {
        func_800BC258(1);
        func_800A7678(1);
    }
    func_8019B7D8(arg0);
    func_8019BB58();
    if (sp1C->unk34 != 0) {
        func_800A22D4((u16 *)sp1C->unk34);
    }
    func_800A2300(arg0);
    sp1C->unk34 = 0;
    D_800DF150[*D_8004A7C4] = NULL;
    func_800B19F4(0x7D, *D_8004A7C4);
    func_8000B6BC(0xF);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
