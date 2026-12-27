#include "common.h"

typedef struct UnkObj10 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} UnkObj10;

typedef struct UnkObj3C {
    u8 pad0[0x10];
    UnkObj10 *unk10;
} UnkObj3C;

typedef struct UnkArg {
    u8 pad0[0x3C];
    UnkObj3C *unk3C;
} UnkArg;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_801C7FCC;
extern s32 D_801CB5FC;
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
void func_800B6A2C(s32 arg0);
s32 func_8019A900(s32 *);
f32 func_8019B608(s32);
void func_801D0FF4_ovl8(UnkArg *, s32);

void func_801D2B3C_ovl8(UnkArg *arg0) {
    s32 pad;
    s32 sp38;
    s32 pad2;

    if (D_800E9AA0[*D_8004A7C4] == 1) {
        func_801D0FF4_ovl8(arg0, 0);
    }
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DDFD0[*D_8004A7C4] = 6;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C7FCC;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB5FC;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E9020[*D_8004A7C4] = 0.0f;
    arg0->unk3C->unk10->unk38 = 0.0f;
    arg0->unk3C->unk10->unk30 = arg0->unk3C->unk10->unk34 = arg0->unk3C->unk10->unk38;
    D_800E98E0[*D_8004A7C4] = 60;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 100;
    if (func_8019A900(&sp38) != 0) {
        D_800E6A10[*D_8004A7C4] = sp38;
    } else {
        D_800E6A10[*D_8004A7C4] = func_8019B608(0);
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 10.0f;
    D_800E3210[*D_8004A7C4] = 16.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 16.0f;
    func_800AA018((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x10009 : 0x10008);
    func_8000B6BC(8);
    func_800B3520();
    func_8000B6BC(0x18);
    D_800DDC50[*D_8004A7C4] = 5;
}
