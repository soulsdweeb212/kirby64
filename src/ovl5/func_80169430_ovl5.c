#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DDC50[];
extern s32 D_800DDE10[];
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800DE890[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u32 D_800E8060[];
extern s32 D_800E8760[];
extern s32 D_800EA520[];
extern u8 D_8012E7C0[];
void func_8000C044(void *arg0);
void func_800A22D4(s32);
void func_800B1EC8(s32, void *);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80169694_ovl5(s32 arg0);
void func_80177098_ovl5(s32 arg0);

extern s32 D_8012EAE0;
extern f32 D_801971F0;
extern f32 D_801971F4;

void func_80169430_ovl5(s32 arg0, volatile u8 arg1, u8 arg2, s32 arg3) {

    D_800E8760[arg0] = 1;
    D_800EA520[arg0] = (arg1 << 8) | arg2;
    D_800DDC50[arg0] = arg3;
    func_800B1EC8(D_800DE510[arg0], func_80169694_ovl5);
    D_800DF150[arg0] = NULL;
    if (arg1 == 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0)) = -1;
        (*(s8 *)((u8 *)(D_8012E7C0) + 4)) = 0;
        (*(u8 *)((u8 *)(D_8012E7C0) + 6)) = (*(u8 *)((u8 *)(D_8012E7C0) + 5));
        (*(u8 *)((u8 *)(D_8012E7C0) + 5)) = 0x15U;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x34)) = 0;
        D_800E41D0[arg0] = D_800E17D0[arg0];
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xB0)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xB8)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = -3;
        D_800E8060[arg0] = -1;
        (*(s16 *)((u8 *)(D_8012E7C0) + 0xD4)) = 0;
        (*(s16 *)((u8 *)(D_8012E7C0) + 0xD6)) = -1;
        D_800E4010[arg0] = 0;
        func_8011DC5C();
        func_8011E0E8();
        if (D_8012EAE0 != 0) {
            func_800A22D4(D_8012EAE0);
            D_8012EAE0 = 0;
        }
        D_800DDE10[arg0] = 0;
        func_800B1EC8(D_800DE890[arg0], func_80177098_ovl5);
    }
    D_800DDA90[arg0] = 0x26;
    D_800E0D50[arg0] = *D_8004A7C4;
    D_800E33D0[arg0] = 0.0f;
    D_800E3210[arg0] = 0.0f;
    D_800E3050[arg0] = 0.0f;
    D_800E64D0[arg0] = 0.0f;
    D_800E3910[arg0] = 0.0f;
    D_800E3750[arg0] = 0.0f;
    D_800E3590[arg0] = 0.0f;
    D_800E6690[arg0] = 0.0f;
    D_800E3E50[arg0] = 65535.0f;
    D_800E3C90[arg0] = 65535.0f;
    D_800E3AD0[arg0] = 65535.0f;
    D_800E6850[arg0] = 65535.0f;
    D_800E48D0[arg0] = 0.2f;
    D_800E4710[arg0] = 0.2f;
    D_800E4550[arg0] = 0.2f;
    func_8000C044((void *) D_800DE350[arg0]);
}
