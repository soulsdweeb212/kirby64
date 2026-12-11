#include "common.h"

typedef struct Obj88 { u8 pad[0x10]; void *unk10; } Obj88;
typedef struct Obj { u8 pad[0x39]; s8 unk39; u8 pad2[0x6]; s8 unk40; u8 pad3[0x47]; Obj88 *unk88; } Obj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
void func_800A9760(u32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B6B8C(s32 arg0);
s32 func_800F98EC(void *arg0, f32 arg1);
void func_80198880(void *);
void func_8019D958(u16);
s32 func_8019DD78(u8 arg0, s32 arg1);
void func_801A0D50(void *);
void func_801A2ADC(void *);
void func_801A3E80(s32);
void func_801E34F8_ovl8(s32 arg0);
void func_801E3DA8_ovl8(s32 arg0);
extern s32 D_801C36F4;
extern s32 D_801CAA34;
extern f32 D_8021CFCC;

void func_801E38F0_ovl8(s32 arg0) {
    Obj *sp24;
    s32 sp20;

    sp24 = D_800E1B50[*D_8004A7C4];
    func_80198880(&D_801C36F4);
    D_800DEF90[*D_8004A7C4] = func_800B6B8C;
    D_800DF150[*D_8004A7C4] = func_801E3DA8_ovl8;
    func_800A9760(0x10011);
    func_801A0D50(func_801E34F8_ovl8);
    func_801A2ADC(D_800E1B50[*D_8004A7C4]->unk88->unk10);
    sp24->unk39 = -1;
    D_800E0490[*D_8004A7C4] = &D_801CAA34;
    func_801A2ADC(&D_801CAA34);
    D_800E8920[*D_8004A7C4] = 1;
    D_800E6A10[*D_8004A7C4] = (D_800E7880[*D_8004A7C4] & 1) ? -1.0f : 1.0f;
    sp20 = func_8019DD78(0x44, 4);
    D_800EBDA0[*D_8004A7C4] = sp20;
    D_800EBDA0[D_800E0D50[*D_8004A7C4]] = sp20;
    if (sp20 == -1) {
        sp24->unk40 = 1;
        func_801A3E80(arg0);
    }
    D_800E6A10[sp20] = D_800EA6E0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    D_800E2790[sp20] -= 20.0f;
    D_800E2CD0[*D_8004A7C4] = D_800E2790[sp20];
    D_800E98E0[sp20] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    if (func_800F98EC((void *)*D_8004A7C4, D_800E6A10[*D_8004A7C4] * 60.0f) != 0) {
        func_8019D958(sp20);
        sp24->unk40 = 1;
        func_801A3E80(arg0);
        D_800EBBE0[D_800E0D50[*D_8004A7C4]] = -1;
        D_800EBDA0[D_800E0D50[*D_8004A7C4]] = -1;
    }
    D_800EADE0[*D_8004A7C4] = D_8021CFCC;
    D_800EAFA0[*D_8004A7C4] = 0.0f;
    D_800EB320[*D_8004A7C4] = 0.0f;
    D_800EB160[*D_8004A7C4] = D_800EB320[*D_8004A7C4];
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800A9EA4((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x10047 : 0x10048);
    D_800DDC50[*D_8004A7C4] = 0;
}
