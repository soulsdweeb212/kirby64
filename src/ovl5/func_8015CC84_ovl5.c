#include "common.h"

typedef struct { u8 pad[0x5C]; } S_80197F60;
typedef struct { u8 pad[0x20]; } S_801982F8;

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];
extern s32 D_80190BF4;

void func_800A22D4(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800B1900(u16);
s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
s32 func_8015550C_ovl5(S_80197F60 *, S_801982F8 *);
void func_80162150_ovl5(void);

void func_8015CC84_ovl5(s32 arg0) {
    f32 temp;
    s32 i;

    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    if (D_800E9720[*D_8004A7C4]--) {
    if (D_800E6310[*D_8004A7C4] == 0 && D_800E83E0[*D_8004A7C4] == 0 &&
        func_8015550C_ovl5(&D_80197F60[i = *D_8004A7C4 - 4], &D_801982F8[i]) == 0 &&
        D_800E8920[*D_8004A7C4] == 0) {
        if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
            D_800E64D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
        } else {
            D_800E64D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4] * 0.5f;
        }
        D_800E6690[*D_8004A7C4] = 0;
        temp = D_800EA8A0[*D_8004A7C4];
        if (temp < 0.0f) {
            D_800E6850[*D_8004A7C4] = -temp;
        } else {
            D_800E6850[*D_8004A7C4] = temp;
        }
        if (!(D_800E8AE0[*D_8004A7C4] & 4)) {
            D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        } else {
            D_800E3210[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * 0.5f;
        }
        D_800E3750[*D_8004A7C4] = 0;
        temp = D_800EA6E0[*D_8004A7C4];
        if (temp < 0.0f) {
            D_800E3C90[*D_8004A7C4] = -temp;
        } else {
            D_800E3C90[*D_8004A7C4] = temp;
        }
        func_80162150_ovl5();
        func_80111C4C(func_801117BC(&D_80190BF4, *D_8004A7C4));
        return;
    }
    }
    func_800A22D4(D_800EA520[*D_8004A7C4]);
    func_800A7678(0x228);
    func_800A7F74(1, 1, 0x2D, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
}
