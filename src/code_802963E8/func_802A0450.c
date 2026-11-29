#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } Unk8022F578;
typedef struct { u8 pad[0x17]; u8 unk17; u8 pad18[0x24]; s32 unk3C; } Unk8012E7C0;
typedef struct { u8 pad[0x10]; f32 unk10; f32 unk14; f32 unk18; u8 pad1C[5]; u8 unk21; } Unk8022FAB0;
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32, Unk8022F578 *);
s32 func_800AEC08(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800B4954(void);
Unk8022FAB0 *func_800FF144(void);
void func_800FF1CC(Unk8022FAB0 *);
extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u32 D_800E8220[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EC2E0[];
extern s32 D_800EC4A0[];
extern Unk8012E7C0 D_8012E7C0;
extern u8 D_802283A8[];
extern Unk8022F578 D_8022F560[];
extern f32 D_8022F94C;
extern Unk8022FAB0 *D_8022FAB0;

void func_802A0450(s32 arg0) {
    s32 a;
    s32 b;
    Unk8022FAB0 *p;

    D_800E98E0[*D_8004A7C4] = 0;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DF150[*D_8004A7C4] = D_802283A8;
    p = func_800FF144();
    D_8022FAB0 = p;
    if (p != NULL) {
        D_8022FAB0->unk10 = 24.0f;
        D_8022FAB0->unk14 = 20.0f;
        D_8022FAB0->unk18 = -240.0f;
        D_8022FAB0->unk21 = 1;
    }
    D_8012E7C0.unk17 = 1;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0;
    D_800E6850[*D_8004A7C4] = 2.3456f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0;
    D_800E3C90[*D_8004A7C4] = 2.3456f;
    D_800E4550[*D_8004A7C4] = 1.2345f;
    D_800E4710[*D_8004A7C4] = 1.2345f;
    D_800E48D0[*D_8004A7C4] = 1.2345f;
    func_800A9864(0x20064, 0x20, 0x10);
    a = func_800AEC08(0x13, 0x3C, 0x4A);
    D_800E98E0[a] = 0;
    D_800DDC50[a] = 1;
    D_800E8220[a] = 0;
    b = func_800AEC08(0x13, 0x3C, 0x4A);
    D_800DDC50[b] = 0;
    D_800E8220[b] = 0;
    D_800E9AA0[*D_8004A7C4] = b;
    D_800E5F90[*D_8004A7C4] = 0;
    D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022F94C;
    D_800E64D0[*D_8004A7C4] = 0.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_8012E7C0.unk3C = 0;
    D_800EC2E0[a] = D_8022F560[D_8012E7C0.unk3C].unk8;
    D_800EC4A0[a] = D_8022F560[D_8012E7C0.unk3C].unkC;
    D_800EC2E0[b] = D_8022F560[D_8012E7C0.unk3C].unk10;
    D_800EC4A0[b] = D_8022F560[D_8012E7C0.unk3C].unk14;
    func_800AA018(D_8022F560[D_8012E7C0.unk3C].unk0, &D_8022F560[D_8012E7C0.unk3C]);
    while (D_800E98E0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_8000B6BC(1);
    func_800B1900(a);
    func_800B1900(b);
    func_800FF1CC(D_8022FAB0);
    func_800B1900(*D_8004A7C4);
}
