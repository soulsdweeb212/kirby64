#include "common.h"

typedef struct { u8 pad0[6]; u8 unk6; u8 unk7; u8 pad8[0x28]; s32 unk30; u8 pad34[0x34]; s16 unk68; u8 pad6A[0xF2]; void *unk15C; } Unk8012E7C0;
typedef struct { u8 pad[8]; s32 unk8; } UnkDFBD0;
void func_800A7678(s32);
void func_800AA78C(s32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8011E0E8(void);
void func_80122A10(s32);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern UnkDFBD0 *D_800DFBD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E85A0[];
extern Unk8012E7C0 D_8012E7C0;
extern u8 D_801923DC[];
extern u8 D_80192F64[];

void func_802A4ED0(s32 arg0) {
    f32 a;
    f32 b;

    D_8012E7C0.unk30 = 0;
    func_800AECC0(4.0f);
    func_800AED20(4.0f);
    D_800DDFD0[*D_8004A7C4] = 0xC;
    D_800E0490[*D_8004A7C4] = D_80192F64;
    D_8012E7C0.unk15C = D_801923DC;
    D_8012E7C0.unk7 = 0;
    func_8011E0E8();
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E4010[*D_8004A7C4] = 0.0f;
    D_8012E7C0.unk68 = 1;
    if (D_8012E7C0.unk6 == 0xB || D_8012E7C0.unk6 == 0xA) {
        func_800AA78C(0x2037A, 0x20069, 3.0f);
    }
    func_800A7678(0x46);
    func_80122A10(D_800DFBD0[*D_8004A7C4]->unk8);
    if (D_800E85A0[*D_8004A7C4] == 1.0f) {
        a = 8.0f;
        b = -0.4f;
    } else {
        a = -8.0f;
        b = 0.4f;
    }
    D_800E64D0[*D_8004A7C4] = a;
    D_800E6690[*D_8004A7C4] = b;
    if (a < 0.0f) {
        D_800E6850[*D_8004A7C4] = -a;
    } else {
        D_800E6850[*D_8004A7C4] = a;
    }
    func_801230E8(0x2037A, 0x2037B, 1);
    D_800E3750[*D_8004A7C4] = -0.980665f;
    D_800E3C90[*D_8004A7C4] = 16.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_8012E7C0.unk68 = 0;
    D_8012E7C0.unk30++;
    func_800AFA14();
}
