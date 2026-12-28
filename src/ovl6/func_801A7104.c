#include "common.h"

typedef struct { u8 pad0[0x10]; f32 unk10; } Unk801A7104_3;
typedef struct { Unk801A7104_3 *unk0; } Unk801A7104_2;
typedef struct { u8 pad0[0xC]; Unk801A7104_2 *unkC; } Unk801A7104_1;
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    s8 unk38;
    s8 unk39;
    u8 pad3A[0x42 - 0x3A];
    s8 unk42;
    u8 pad43[0x48 - 0x43];
    s32 unk48;
    u8 pad4C[0x88 - 0x4C];
    Unk801A7104_1 *unk88;
    u8 pad8C[0x98 - 0x8C];
    void *unk98;
} Unk801A7104_0;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800DF310[];
extern s32 D_800E0D50[];
extern Unk801A7104_0 *D_800E1B50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4C50[];
extern f32 D_800E4E10[];
extern f32 D_800E7B20[];
extern u32 D_800E8060[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_800EB4E0[];
extern s32 D_800EB6A0[];
extern s16 D_8012E87A;
extern u8 D_801CB590[];
void func_8000B6BC(s32);
void func_800A22D4(void *);
void func_800A2300(s32);
void func_800B19F4(s32, s32);
void func_800B4EBC(void);
void func_8019B7D8(s32);
s32 func_801A8BAC(void);
void func_801A8CDC(s32);
void func_801A9268(void);
s32 func_801AC6D0(Unk801A7104_3 *);
void func_801A7524(void);
f32 sqrtf(f32);

void func_801A7104(s32 arg0) {
    s32 other;
    Unk801A7104_0 *obj;
    Unk801A7104_2 *mid;
    Unk801A7104_3 *inner;
    f32 temp;

    other = D_800E0D50[*D_8004A7C4];
    obj = D_800E1B50[*D_8004A7C4];
    mid = obj->unk88->unkC;
    func_800B19F4(0x30, *D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B4EBC;
    D_800DF150[*D_8004A7C4] = func_801A7524;
    obj->unk48 = 0;
    obj->unk98 = D_801CB590;
    obj->unk42 = 1;
    obj->unk38 = -1;
    obj->unk39 = -1;
    D_800E8920[*D_8004A7C4] = 0;
    inner = mid->unk0;
    D_800E2090[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] - D_800E25D0[other];
    D_800E2250[*D_8004A7C4] = D_800E2790[*D_8004A7C4] - (D_800E2790[0] + 20.0f);
    D_800E2410[*D_8004A7C4] = D_800E2950[*D_8004A7C4] - D_800E2950[other];
    D_800E4C50[*D_8004A7C4] = D_800E41D0[*D_8004A7C4];
    D_800E4E10[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
    D_800E33D0[*D_8004A7C4] = 0.0f;
    temp = D_800E33D0[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = temp;
    D_800E3050[*D_8004A7C4] = temp;
    D_800EB6A0[*D_8004A7C4] = 0x2D;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = inner->unk10;
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    D_800EAA60[*D_8004A7C4] = sqrtf((D_800E25D0[*D_8004A7C4] - D_800E25D0[other]) * (D_800E25D0[*D_8004A7C4] - D_800E25D0[other]) + (D_800E2790[*D_8004A7C4] - (D_800E2790[0] + 20.0f)) * (D_800E2790[*D_8004A7C4] - (D_800E2790[0] + 20.0f)) + (D_800E2950[*D_8004A7C4] - D_800E2950[other]) * (D_800E2950[*D_8004A7C4] - D_800E2950[other]));
    D_800EAC20[*D_8004A7C4] = 0.0f;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800EB4E0[*D_8004A7C4] = func_801AC6D0(inner);
    D_800DF310[*D_8004A7C4] = NULL;
    if (obj->unk34 != 0) {
        func_800A22D4((void *)obj->unk34);
    }
    func_800A2300(arg0);
    obj->unk34 = 0;
    D_800E7B20[*D_8004A7C4] = 0.0f;
    func_8019B7D8(arg0);
    D_800E83E0[*D_8004A7C4] = 0;
    while (1) {
        if (func_801A8BAC()) {
            break;
        }
        func_8000B6BC(1);
    }
    if (D_800E8060[other] == -1) {
        func_8000B6BC(1);
    }
    func_801A9268();
    D_8012E87A = 0;
    func_801A8CDC(arg0);
}
