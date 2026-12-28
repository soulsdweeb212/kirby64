#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern void *D_800DF310[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern s32 D_800E8060[];
typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xD - 5];
    s8 unkD;
    u8 padE[0x30 - 0xE];
    s32 unk30;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_8012E7F0;
extern s32 D_801926E8;
void func_8000B6BC(s32);
s32 func_800AA888(s32 arg0);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B5064(void);
void func_800B531C(void);
void func_8011CF58(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
extern f32 D_80196FA0;
void func_80159EA0_ovl5(void);

void func_80159BA0_ovl5(s32 arg0) {
    s32 id;

    D_8012E7F0 = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x4D;
    func_8011E0E8();
    switch (D_8012E7C0.unk4) {
    case 0:
        break;
    case 1:
        func_80120A28();
        id = 0x20009;
        if (func_800AA888(id) == 0) {
            func_80122F08(id);
        }
        func_801230E8(0x20167, 0x20168, 0);
        D_800DF310[*D_8004A7C4] = func_80159EA0_ovl5;
        func_800AF27C();
        id = 0x20007;
        func_80122F08(id);
        D_800E0490[*D_8004A7C4] = &D_801926E8;
        D_8012E7C0.unk4 = 0;
        break;
    case 2:
        func_80120A28();
        id = 0x20007;
        D_8012E7C0.unkD = -3;
        if (func_800AA888(id) == 0) {
            func_80122F08(id);
        }
        func_801230E8(0x2010F, 0x20110, 1);
        D_8012E7C0.unkD = -1;
        D_8012E7C0.unk4 = 0;
        break;
    }
    D_800DDA90[*D_8004A7C4] = 0x26;
    D_800E6690[*D_8004A7C4] = 0.625f;
    D_800E6850[*D_8004A7C4] = 5.0f;
    func_801230E8(0x20141, 0x20142, 0);
    while (D_800E8060[D_800E0D50[*D_8004A7C4]] == 0) {
        func_8000B6BC(1);
    }
    D_800DEF90[*D_8004A7C4] = func_800B5064;
    D_800E0F10[*D_8004A7C4] = 2;
    func_801230E8(0x2005F, 0x20060, 1);
    D_800DEF90[*D_8004A7C4] = func_800B531C;
    D_800E6BD0[*D_8004A7C4] = D_80196FA0;
    D_8012E7C0.unk30++;
    func_800AFA14();
}
