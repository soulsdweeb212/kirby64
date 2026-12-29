#include "common.h"

typedef struct { u8 pad[0x38]; f32 unk38; } S38;
typedef struct { u8 pad[0xC]; S38 *unkC; } SC;
typedef struct { u8 pad[0x10]; S38 *unk10; } S10;
typedef struct { u8 pad[0x40]; u8 unk40; u8 pad41[0x4B]; void *unk8C; } Ent;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern struct { u8 pad[0x10]; s32 unk10; } D_800D7098;
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern SC *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern f32 D_800E9020[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern f32 D_801EFDB0[];
extern s32 D_801DA484;
extern void func_800B7560();
extern void func_801EDE50_ovl15();

void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
s32 func_80018A44(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4();
void func_801A3E80(s32);
s32 func_801ACC34(s32, s32);

void func_801ED634_ovl15(s32 arg0) {
    Ent *e;
    s32 i;
    s32 b;

    e = D_800E1B50[*D_8004A7C4];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 10;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7560;
    D_800DF150[*D_8004A7C4] = (s32)func_801EDE50_ovl15;
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E1B50[*D_8004A7C4]->unk8C = &D_801DA484;
    i = 0;
    while (D_800D7098.unk10 < 2) {
        if (i++ >= 31) {
            D_800E9AA0[*D_8004A7C4] = 0;
        }
        func_8000B6BC(1);
    }
    func_800A7678(0x1A6);
    D_800EA6E0[*D_8004A7C4] = D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unkC->unk38 + D_801EFDB0[D_800E98E0[*D_8004A7C4]];
    while (6.2831855f < D_800EA6E0[*D_8004A7C4]) {
        D_800EA6E0[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800EA6E0[*D_8004A7C4] < -6.2831855f) {
        D_800EA6E0[*D_8004A7C4] += 6.2831855f;
    }
    D_800E3050[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * -6.0f;
    D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * 6.0f;
    func_800AA154(0x1048C);
    while (D_800D7098.unk10 < 3 || D_800EA1A0[*D_8004A7C4] == 0) {
        func_800AA154(0x10494);
    }
    func_800AA154(0x10490);
    while (D_800D7098.unk10 < 3 || D_800EA1A0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800A7678(0x1A7);
    func_800B33F4();
    D_800EA6E0[*D_8004A7C4] = func_8001870C(D_800E25D0[*D_8004A7C4] - D_800E2B10[*D_8004A7C4],
                                            -(D_800E2790[*D_8004A7C4] - D_800E2CD0[*D_8004A7C4]));
    i = func_801ACC34(0x36, 1);
    if (i != 0) {
        D_800E8E60[i] = 1;
        D_800E0D50[i] = *D_8004A7C4;
        D_800E98E0[i] = 0;
        D_800E9C60[i] = 0;
        D_800EA6E0[i] = D_800EA6E0[*D_8004A7C4] + 1.5707964f;
        while (6.2831855f < D_800EA6E0[i]) {
            D_800EA6E0[i] -= 6.2831855f;
        }
        while (D_800EA6E0[i] < -6.2831855f) {
            D_800EA6E0[i] += 6.2831855f;
        }
    }
    b = func_801ACC34(0x36, 1);
    if (b != 0) {
        D_800E8E60[b] = 1;
        D_800E0D50[b] = *D_8004A7C4;
        D_800E98E0[b] = 1;
        D_800E9C60[b] = 0;
        D_800EA6E0[b] = D_800EA6E0[*D_8004A7C4] - 1.5707964f;
        while (6.2831855f < D_800EA6E0[b]) {
            D_800EA6E0[b] -= 6.2831855f;
        }
        while (D_800EA6E0[b] < -6.2831855f) {
            D_800EA6E0[b] += 6.2831855f;
        }
    }
    while (3.1415927f < D_800EA6E0[*D_8004A7C4]) {
        D_800EA6E0[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800EA6E0[*D_8004A7C4] < -3.1415927f) {
        D_800EA6E0[*D_8004A7C4] += 6.2831855f;
    }
    ((S10 *)D_8004A7C4[15])->unk10->unk38 = D_800EA6E0[*D_8004A7C4];
    if (D_800EA6E0[*D_8004A7C4] < 0.0f) {
        D_800E9C60[func_80018A44(3) == 0 ? i : b] = 1;
    } else {
        D_800E9C60[func_80018A44(3) == 0 ? b : i] = 1;
    }
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AA154(0x1048E);
    D_800E9E20[*D_8004A7C4] = 2;
    e->unk40 = 1;
    func_801A3E80(arg0);
}
