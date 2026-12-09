#include "common.h"

typedef struct { u8 pad[0x10]; f32 unk10; u8 pad14[4]; f32 unk18; } S80;
typedef struct { u8 pad[0x80]; S80 *unk80; u8 pad84[4]; s32 unk88; void *unk8C; void *unk90; void *unk94; } Ent;
extern s32 *D_8004A7C4;
extern struct { u8 pad[0x24]; s32 unk24; } D_800D7098;
extern s32 D_800DEF90[], D_800DF150[], D_800E0D50[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3210[], D_800E3750[], D_800E3C90[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EA1A0[], D_800EA360[];
extern s32 D_801D7B60[], D_801DA04C[], D_801DA070[], D_801E3B58[];
extern f32 D_801E66F4[];
extern void func_800B7560();
void D_801ACF84(s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA0C4(s32, f32);
void func_800B33F4(void);
void func_8019B9B0(f32 *);

void func_801E3678_ovl14(s32 arg0) {
    Ent *e = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7560;
    D_800DF150[*D_8004A7C4] = (s32)D_801E3B58;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801DA04C;
    func_800B33F4();
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 0;
    func_800A9864(0x10091, 0x23, 0x10);
    func_800AA018(0x10534);
    while (D_800D7098.unk24 <= 0) {
        func_8000B6BC(1);
    }
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E3750[*D_8004A7C4] = 2;
    D_800E3C90[*D_8004A7C4] = 80.0f;
    func_800AA018(0x10532);
    while (D_800E2790[*D_8004A7C4] < 800.0f) {
        func_8000B6BC(1);
    }
    func_800B33F4();
    func_8000B6BC(D_800E9AA0[*D_8004A7C4] * 8 + 1);
    D_800E2790[*D_8004A7C4] = 800.0f;
    D_800EA360[*D_8004A7C4] = 1;
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]] + D_801E66F4[D_800E9C60[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = -20.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 20.0f;
    func_8019B9B0(D_800E25D0);
    e->unk80->unk18 = -1000.0f;
    e->unk80->unk10 = 1.0f;
    while (e->unk80->unk10 < 25.0f) {
        func_8000B6BC(1);
        e->unk80->unk10 = e->unk80->unk10 + 2.0f;
    }
    e->unk80->unk10 = 25.0f;
    while (D_800E2790[*D_8004A7C4] > 40.0f) {
        func_8000B6BC(1);
    }
    func_800B33F4();
    D_800E2790[*D_8004A7C4] = 30.0f;
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800EA1A0[*D_8004A7C4] = 1;
        func_800A7678(0x197);
        func_800AA0C4(0x1052F, 1.0f);
        D_800EA1A0[*D_8004A7C4] = 0;
        D_800E2790[*D_8004A7C4] = 18.0f;
        D_800E1B50[*D_8004A7C4]->unk8C = D_801DA070;
        func_800AA018(0x10530);
        func_8000B6BC(0x3C);
    }
    D_800E1B50[*D_8004A7C4]->unk94 = D_801D7B60;
    D_801ACF84(arg0);
}
