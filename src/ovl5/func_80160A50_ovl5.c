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
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_80192F2C;
extern f32 D_801970DC;
extern f32 D_801970E0;
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
s32 func_800AFBB4(s32, s32 *);
void func_800B49F8(void);
void func_80154648_ovl5(s32, S_80197F60 *, S_801982F8 *);
void func_80161CE0_ovl5(void);
void func_80161EC0_ovl5(s32, f32, f32);
void func_80160D84_ovl5(void);

void func_80160A50_ovl5(void) {
    s32 n;

    D_800E98E0[*D_8004A7C4] = 0;
    func_80161CE0_ovl5();
    func_80161EC0_ovl5(0, 0.0f, 20.0f);
    D_800DEF90[*D_8004A7C4] = func_800B49F8;
    D_800DF150[*D_8004A7C4] = func_80160D84_ovl5;
    D_800E0490[*D_8004A7C4] = &D_80192F2C;
    n = *D_8004A7C4 - 4;
    func_80154648_ovl5(D_800E0D50[*D_8004A7C4], &D_80197F60[n], &D_801982F8[n]);
    D_800E4550[*D_8004A7C4] = D_801970DC;
    D_800E4710[*D_8004A7C4] = D_801970DC;
    D_800E48D0[*D_8004A7C4] = D_801970DC;
    func_800A9864(0x2003F, 0x21, 0x10);
    D_800E9720[*D_8004A7C4] = 0x1E;
    func_800AFBB4(0, D_8004A7C4);
    func_800AA018(0x20287);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 20.0f;
    D_800E6850[*D_8004A7C4] = 20.0f;
    while (1) {
        if (D_800E83E0[*D_8004A7C4] != 0) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_801970E0;
            D_800E98E0[*D_8004A7C4] = 1;
            func_800A7678(0x12);
            break;
        }
        if (D_800E98E0[*D_8004A7C4] != 0) {
            break;
        }
        func_8000B6BC(1);
    }
    func_800AFBB4(1, D_8004A7C4);
    if (D_800E98E0[*D_8004A7C4] == 1) {
        if ((D_800E83E0[*D_8004A7C4] & 0xFFFF) == 2) {
            func_8000B6BC(10);
        } else {
            func_8000B6BC(2);
        }
    } else {
        func_8000B6BC(10);
    }
    D_800E98E0[*D_8004A7C4] = 3;
    func_800AFA14();
}
