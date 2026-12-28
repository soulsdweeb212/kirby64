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
extern f32 D_800E2790[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern s32 D_801C7F84;
extern s32 D_801CB668;
extern s32 D_8021BB08[];
extern f32 D_8021CE74;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
void func_800B6A2C(s32 arg0);
void func_800FB914(s32);
void func_801A3E80(UnkArg *);

void func_801D2670_ovl8(UnkArg *arg0) {
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A3E80(arg0);
    }
    func_800FB914(1);
    func_800A7678(0x98);
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DDFD0[*D_8004A7C4] = 5;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C7F84;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB668;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 1;
    D_800E9020[*D_8004A7C4] = 0.0f;
    arg0->unk3C->unk10->unk38 = 0.0f;
    arg0->unk3C->unk10->unk30 = arg0->unk3C->unk10->unk34 = arg0->unk3C->unk10->unk38;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800A9EA4((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x1000E : 0x1000D);
    D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021CE74;
    func_8000B6BC(1);
    D_800EA8A0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    func_800B3520();
    func_8000B6BC(0x1C);
    if (D_800EA6E0[*D_8004A7C4] != D_800EA8A0[*D_8004A7C4]) {
        D_800DDC50[*D_8004A7C4] = 3;
        if (D_800EA6E0[*D_8004A7C4] < D_800EA8A0[*D_8004A7C4]) {
            D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
        }
    } else {
        D_800E98E0[*D_8004A7C4] = 60;
        D_800E9C60[*D_8004A7C4] = 100;
        D_800DDC50[*D_8004A7C4] = D_8021BB08[D_800E7880[*D_8004A7C4]];
    }
}
