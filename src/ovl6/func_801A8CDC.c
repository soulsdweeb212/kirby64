#include "common.h"

typedef struct { u8 pad0[0x10]; f32 unk10; } Unk801A8CDC_3;
typedef struct { Unk801A8CDC_3 *unk0; } Unk801A8CDC_2;
typedef struct { u8 pad0[0xC]; Unk801A8CDC_2 *unkC; } Unk801A8CDC_1;
typedef struct { u8 pad0[0x34]; s32 unk34; u8 pad38[0x50]; Unk801A8CDC_1 *unk88; } Unk801A8CDC_0;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Unk801A8CDC_0 *D_800E1B50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E4C50[];
extern f32 D_800E4E10[];
extern f32 D_800E4FD0[];
extern f32 D_800E5190[];
extern f32 D_800E5350[];
extern s32 D_800E8220[];
extern s32 D_800E8E60[];
extern f32 D_800EA6E0[];
void func_800A22D4(u16 *);
void func_800A2300(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B4D70(void);
void func_801A8FFC(s32);
extern s32 D_8012E86C;
extern const f32 D_801CE08C;

void func_801A8CDC(s32 arg0) {
    Unk801A8CDC_0 *tmp = D_800E1B50[*D_8004A7C4];

    Unk801A8CDC_2 *mid = tmp->unk88->unkC;
    Unk801A8CDC_3 *sp24 = mid->unk0;
    s32 temp;
    f32 temp_f2, temp_f12, temp_f0, temp_f14;

    D_800DEF90[*D_8004A7C4] = func_800B4D70;
    D_800DF150[*D_8004A7C4] = func_801A8FFC;
    D_800DDA90[*D_8004A7C4] = 0x23;
    func_800AFBB4(0, D_8004A7C4);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    if (tmp->unk34 != 0) {
        func_800A22D4((u16 *)tmp->unk34);
    }
    func_800A2300(arg0);
    tmp->unk34 = 0;
    D_800E2090[*D_8004A7C4] = 0.0f;
    D_800E2250[*D_8004A7C4] = 0.0f;
    D_800E2410[*D_8004A7C4] = 0.0f;
    D_800E4E10[*D_8004A7C4] = 0.0f;
    D_800E4C50[*D_8004A7C4] = D_800E4E10[*D_8004A7C4];
    D_800EA6E0[*D_8004A7C4] = sp24->unk10;
    temp_f2 = D_800EA6E0[*D_8004A7C4];
    D_800E48D0[*D_8004A7C4] = temp_f2;
    D_800E4710[*D_8004A7C4] = temp_f2;
    D_800E4550[*D_8004A7C4] = temp_f2;
    D_800E5350[*D_8004A7C4] = 1.0f;
    temp_f12 = D_800E5350[*D_8004A7C4];
    D_800E5190[*D_8004A7C4] = temp_f12;
    D_800E4FD0[*D_8004A7C4] = temp_f12;
    D_800E3910[*D_8004A7C4] = 0.0f;
    temp_f0 = D_800E3910[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = temp_f0;
    D_800E3590[*D_8004A7C4] = temp_f0;
    D_800E33D0[*D_8004A7C4] = temp_f0;
    D_800E3210[*D_8004A7C4] = temp_f0;
    D_800E3050[*D_8004A7C4] = temp_f0;
    D_800E3E50[*D_8004A7C4] = D_801CE08C;
    temp_f14 = D_800E3E50[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = temp_f14;
    D_800E3AD0[*D_8004A7C4] = temp_f14;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800E8220[*D_8004A7C4] = 0;
    D_8012E86C = 0;
    func_800AF408();
    func_800AFA14();
}
