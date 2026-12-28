#include "common.h"

typedef struct {
    u8 pad[0x5C];
} S_80197F60;
typedef struct {
    u8 pad[0x20];
} S_801982F8;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern s32 D_800E0D50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800EC2E0[];
extern s32 D_80192B5C;
extern f32 D_80197050;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800B1900(u16);
void func_800B49F8(void);
void func_8015B060_ovl5(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
void func_80161CE0_ovl5(void);
void func_80161EC0_ovl5(s32, f32, f32);

void func_8015ADF8_ovl5(void) {
    s32 n;

    func_80161CE0_ovl5();
    func_80161EC0_ovl5(D_800EC2E0[*D_8004A7C4], 20.0f, 0.0f);
    D_800DEF90[*D_8004A7C4] = func_800B49F8;
    D_800DF150[*D_8004A7C4] = func_8015B060_ovl5;
    D_800E0490[*D_8004A7C4] = &D_80192B5C;
    n = *D_8004A7C4 - 4;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[n], &D_801982F8[n]);
    func_800A7678(4);
    D_800E4550[*D_8004A7C4] = D_80197050;
    D_800E4710[*D_8004A7C4] = D_80197050;
    D_800E48D0[*D_8004A7C4] = D_80197050;
    func_800A9864(0x20001, 0x21, 0x10);
    func_800AA018(0x20001);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 12.0f;
    D_800E6850[*D_8004A7C4] = 12.0f;
    func_8000B6BC(2);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 8.0f;
    func_8000B6BC(2);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 6.0f;
    func_8000B6BC(2);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    func_8000B6BC(2);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
