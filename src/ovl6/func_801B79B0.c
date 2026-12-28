#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk1C;

typedef struct {
    s32 unk0;
    Unk1C *unk4;
} UnkC;

typedef struct {
    u8 pad0[0xC];
    UnkC *unkC;
} Unk88;

typedef struct {
    u8 pad0[0x48];
    void *unk48;
    u8 pad4C[0x88 - 0x4C];
    Unk88 *unk88;
    u8 pad8C[0x98 - 0x8C];
    void *unk98;
} Unk1B50;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern Unk1B50 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800EA520[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern u8 D_801CB56C[];
extern f32 D_801CE360;
extern f32 D_801CE364;

void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32, Unk1B50 *);
void func_800AED20(f32);
void func_801ABBA0(void);
void func_801AC364(void *);
void func_8010C274(void);
void func_801AC908(void);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801B79B0(void *arg0) {
    Unk1B50 *temp_a1 = D_800E1B50[*D_8004A7C4];
    UnkC *temp_a2 = temp_a1->unk88->unkC;
    Unk1C *sp1C = temp_a2->unk4;

    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0();
    D_800DF150[*D_8004A7C4] = func_801AC908;
    temp_a1->unk48 = func_8010C274;
    temp_a1->unk98 = D_801CB56C;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10, temp_a1);
    func_800AED20(D_800D6B10);
    if (sp1C->unk4 != -1) {
        func_800AA018(sp1C->unk4);
    }
    if (sp1C->unk8 != -1) {
        func_800AA018(sp1C->unk8);
    }
    *(s32 *)((u8 *)arg0 + 0x48) = D_800EA520[*D_8004A7C4];
    *(f32 *)((u8 *)*(void **)((u8 *)*(void **)((u8 *)arg0 + 0x3C) + 0x10) + 0x30) = D_801CE360;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (ABSF(D_800E64D0[D_800E0D50[*D_8004A7C4]]) + 3.5f);
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_801CE364;
    func_8000B6BC(0x3C);
    func_801AC364(arg0);
}
