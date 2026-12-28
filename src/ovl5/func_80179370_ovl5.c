#include "common.h"

typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[0x17 - 0x8];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    void *unk4C;
    u8 pad50[0x90 - 0x50];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
    u8 padA4[0x154 - 0xA4];
    s32 unk154;
    u8 pad158[0x15C - 0x158];
    void *unk15C;
} S8012E7C0;

typedef struct {
    s32 unk0;
    s32 unk4;
} S80196D80;

typedef struct {
    u8 pad0[8];
    s32 unk8;
} SDFBD0;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern SDFBD0 *D_800DFBD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern S8012E7C0 D_8012E7C0;
extern s32 D_801904B0;
extern s32 D_80192794;
extern S80196D80 D_80196D80[];
extern s16 D_80198830[];
extern s16 D_80198832;

void func_8000B6BC(s32);
void func_800A7678(s32);
void *func_800A8100(s32, s32, s32, s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011D614(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_80179370_ovl5(s32 arg0) {
    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unk4C = NULL;
    D_8012E7C0.unk7 = 0;
    func_8011CF58();
    D_8012E7C0.unkA0 = D_8012E7C0.unk90;
    D_800DDFD0[*D_8004A7C4] = 0x21;
    D_800E0490[*D_8004A7C4] = &D_80192794;
    D_8012E7C0.unk15C = &D_801904B0;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    func_80122F08(0x2000A);
    D_8012E7C0.unk154 = 2;
    func_801230E8(0x20182, 0x20183, 1);
    D_800E9720[*D_8004A7C4] = D_80196D80[D_80198832].unk0;
    func_800A7678(D_80196D80[D_80198832].unk4);
    D_8012E7C0.unk4C = func_800A8100(1, 1, 0x21, D_800DFBD0[*D_8004A7C4]->unk8);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (!(D_800E8AE0[*D_8004A7C4] & 6) ? 8.5f : 4.25f);
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
    D_800E6850[*D_8004A7C4] = ABS(!(D_800E8AE0[*D_8004A7C4] & 6) ? 8.5f : 4.25f);
    func_801230E8(0x20184, 0x20185, 0);
    while (1) {
        if (D_8012E7C0.unk17) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            break;
        }
        if (D_800E9720[*D_8004A7C4]-- == 0) {
            break;
        }
        func_8000B6BC(1);
    }
    func_8011E0E8();
    func_801230E8(0x20186, 0x20187, 1);
    if (D_8012E7C0.unk17) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_8012E7C0.unkA0 = 0;
    } else {
        func_80120A28();
        D_8012E7C0.unkA0 = 0;
        if (D_80198830[1] > 0) {
            D_80198830[1]--;
        }
        D_80198830[0] = 30;
        func_8011D614();
        if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
            D_800E6690[*D_8004A7C4] *= 3.0f;
        }
        func_801230E8(0x20188, 0x20189, 1);
    }
    D_8012E7C0.unk30++;
    func_800AFA14();
}
