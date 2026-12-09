#include "common.h"

typedef struct { u8 pad0[0x30]; s32 unk30; u8 pad34[0x10]; s32 unk44; u8 pad48[0x84]; f32 unkCC; u8 padD0[2]; s16 unkD2; u8 padD4[0x88]; void *unk15C; } Unk8012E7C0;
typedef struct { u8 pad[0x54]; u8 unk54; } UnkDFBD0_5C;
typedef struct { u8 pad[0x5C]; UnkDFBD0_5C *unk5C; } UnkDFBD0;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800AFA54(s32);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
extern u32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DFA10[];
extern UnkDFBD0 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_800EC2E0[];
extern Unk8012E7C0 D_8012E7C0;
extern u8 D_801923DC[];
extern f32 D_8022F998;
extern f32 D_8022F99C;

void func_802A28D0(s32 arg0) {
    D_8012E7C0.unk30 = D_8012E7C0.unk44 = 0;
    D_8012E7C0.unkD2 = 1;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 4;
    D_8012E7C0.unk15C = D_801923DC;
    D_800EA6E0[*D_8004A7C4] = D_800E3210[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = D_800E64D0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = D_800E6850[*D_8004A7C4];
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E9720[*D_8004A7C4] = 0;
    while (D_800E9720[*D_8004A7C4] < 2) {
        func_8000B6BC(1);
        D_800E9720[*D_8004A7C4]++;
    }
    D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800E64D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800E6690[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800EC2E0[*D_8004A7C4] != 0x80000000) {
        func_800A7678(D_800EC2E0[*D_8004A7C4]);
    }
    D_8012E7C0.unkCC = 8.0f;
    D_800E3750[*D_8004A7C4] = D_8022F99C;
    D_800E3C90[*D_8004A7C4] = 17.0f;
    func_800AFA54(D_800DFA10[*D_8004A7C4]);
    D_800DFBD0[*D_8004A7C4]->unk5C->unk54 = 2;
    func_801230E8(0x20380, 0x20381, 0);
    while (D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4]) {
        func_8000B6BC(1);
    }
    func_801230E8(0x20382, 0x20383, 1);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
