#include "common.h"

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A9864(s32, s32, s32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B4954(void);
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[5];
    u8 unk21;
} Unk8022FAB4;
Unk8022FAB4 *func_800FF144(f32 *);
void func_800FF1CC(Unk8022FAB4 *);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800BE500;
extern u32 D_800D6E14;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E41D0[];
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
extern u8 D_8022E198[];
extern f32 D_8022FA50;
extern f32 D_8022FA54;
extern f32 D_8022FA58;
extern f32 D_8022FA5C;
extern f32 D_8022FA60;
extern f32 D_8022FA64;
extern f32 D_8022FA68;
extern f32 D_8022FA6C;
extern f32 D_8022FA70;
extern f32 D_8022FA74;
extern f32 D_8022FA78;
extern f32 D_8022FA7C;
extern f32 D_8022FA80;
extern f32 D_8022FA84;
extern struct {
    s32 unk0;
    Unk8022FAB4 *unk4;
} D_8022FAB0;
extern Unk8022FAB4 *D_8022FAB4;

void func_802A5EB8(s32 arg0) {
    Unk8022FAB4 *temp;

    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    func_8011CF58();
    D_800DF150[*D_8004A7C4] = D_8022E198;
    D_800E2790[*D_8004A7C4] = D_800E2790[0];
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] = D_800E41D0[0];
    temp = func_800FF144(D_800E41D0);
    D_8022FAB0.unk4 = temp;
    if (temp != NULL) {
        D_8022FAB0.unk4->unk10 = 24.0f;
        D_8022FAB0.unk4->unk14 = 20.0f;
        D_8022FAB0.unk4->unk18 = -240.0f;
        D_8022FAB0.unk4->unk21 = 1;
    }
    D_800E4550[*D_8004A7C4] = D_8022FA50;
    D_800E4710[*D_8004A7C4] = D_8022FA50;
    D_800E48D0[*D_8004A7C4] = D_8022FA50;
    func_800A9864(0x2006B, 0x20, 0x10);
    *(u8 *)(*(u8 **)((u8 *)D_800DFBD0[*D_8004A7C4] + 0x30) + 0x54) = 2;
    switch (D_800BE500) {
    case 1:
        D_800E5F90[*D_8004A7C4] = 1;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA54;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = D_8022FA58;
        func_800A7678(0x1DB);
        func_801230E8(0x203BA, 0x203BB, 0);
        func_8000B6BC(0x10);
        D_800E64D0[*D_8004A7C4] = 12.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 12.0f;
        func_8000B6BC(0x14);
        D_800E6690[*D_8004A7C4] = D_8022FA5C;
        func_8000B6BC(0x12);
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = D_8022FA60;
        D_800E5F90[*D_8004A7C4] = 3;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA64;
        break;
    case 3:
        D_800E5F90[*D_8004A7C4] = 1;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = 0.0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = D_8022FA68;
        func_800A7678(0x1DB);
        func_801230E8(0x203BA, 0x203BB, 0);
        func_8000B6BC(5);
        D_800E64D0[*D_8004A7C4] = 12.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 12.0f;
        func_8000B6BC(0x1C);
        D_800E6690[*D_8004A7C4] = D_8022FA6C;
        func_8000B6BC(0x14);
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = D_8022FA70;
        D_800E5F90[*D_8004A7C4] = 3;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA74;
        break;
    case 4:
        D_800E5F90[*D_8004A7C4] = 1;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = 0.0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = D_8022FA78;
        func_800A7678(0x1DB);
        func_801230E8(0x203BA, 0x203BB, 0);
        D_800E64D0[*D_8004A7C4] = 12.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 12.0f;
        func_8000B6BC(0x22);
        D_800E6690[*D_8004A7C4] = D_8022FA7C;
        func_8000B6BC(0x14);
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = D_8022FA80;
        D_800E5F90[*D_8004A7C4] = 0;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_8022FA84;
        break;
    default:
        break;
    }
    D_800D6E14 = 1;
    func_800AF27C();
    func_8000B6BC(1);
    func_800FF1CC(D_8022FAB4);
    func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
