#include "common.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    u8 pad10[0x10];
} Sp40Struct;

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern s32 D_800EBBE0[];
extern u8 D_8012E7C5;
extern s32 D_801C86AC;
extern s32 D_801CA4C0;
extern s32 D_801CA508;

void func_8019F3F0(void);
void func_801A0D74(s32);
void func_80169430_ovl5(s32, u8, u8, s32);
void func_801E4DC8_ovl8(void);
f32 func_801E4F18_ovl8(void);
s32 func_801E55C0_ovl8(s32, void *);

#define ABS(x) (((x) < 0) ? -(x) : (x))

void func_801E429C_ovl8(s32 arg0) {
    Sp40Struct sp40;
    f32 var_fv0;


    D_800EAA60[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    if (D_800E64D0[*D_8004A7C4] != 0.0f) {
        if (D_800E64D0[*D_8004A7C4] > 0.0f) {
            D_800E6A10[*D_8004A7C4] = 1.0f;
        } else {
            D_800E6A10[*D_8004A7C4] = -1.0f;
        }
        if (D_800E64D0[*D_8004A7C4] < 0.0f) {
            D_800E17D0[*D_8004A7C4] += 3.1415927f;
        }
    }
    func_801A0D74(arg0);
    D_800E6A10[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    D_800E17D0[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
    arg0 = D_800E8AE0[*D_8004A7C4] & 1;
    D_800E6850[*D_8004A7C4] = ABS(arg0 ? 3.0f : 6.0f);
    arg0 = D_800E8AE0[*D_8004A7C4] & 1;
    D_800E3C90[*D_8004A7C4] = ABS(arg0 ? 5.0f : 10.0f);
    D_800EB320[*D_8004A7C4] = D_800EB160[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = func_801E4F18_ovl8();
    while (D_800EB160[*D_8004A7C4] > 3.1415927f) {
        D_800EB160[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800EB160[*D_8004A7C4] < -3.1415927f) {
        D_800EB160[*D_8004A7C4] += 6.2831855f;
    }
    if (ABS(D_800EB160[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) > 0.7853982f) {
        D_800E64D0[*D_8004A7C4] *= 0.5f;
    } else if (D_800EB160[*D_8004A7C4] > 0.0f && D_800EB320[*D_8004A7C4] < 0.0f) {
        D_800E64D0[*D_8004A7C4] *= 0.5f;
    } else if (D_800EB160[*D_8004A7C4] < 0.0f && D_800EB320[*D_8004A7C4] > 0.0f) {
        D_800E64D0[*D_8004A7C4] *= 0.5f;
    }
    if (D_800EB160[*D_8004A7C4] != 0.0f) {
        var_fv0 = D_800EB160[*D_8004A7C4];
        if (D_800E64D0[*D_8004A7C4] > 0.0f && D_800EB160[*D_8004A7C4] < 0.0f) {
            var_fv0 *= 1.5f;
        } else if (D_800E64D0[*D_8004A7C4] < 0.0f && D_800EB160[*D_8004A7C4] > 0.0f) {
            var_fv0 *= 1.5f;
        }
        if (D_800E8AE0[*D_8004A7C4] & 1) {
            D_800E6690[*D_8004A7C4] = 0.05f * var_fv0;
        } else {
            D_800E6690[*D_8004A7C4] = 0.1f * var_fv0;
        }
    } else if (ABS(D_800E64D0[*D_8004A7C4]) <= ABS(D_800E6690[*D_8004A7C4])) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    } else if (D_800E64D0[*D_8004A7C4] > 0.0f) {
        if (D_800E8AE0[*D_8004A7C4] & 1) {
            D_800E6690[*D_8004A7C4] = -0.1f;
        } else {
            D_800E6690[*D_8004A7C4] = -0.05f;
        }
    } else {
        if (D_800E8AE0[*D_8004A7C4] & 1) {
            D_800E6690[*D_8004A7C4] = 0.1f;
        } else {
            D_800E6690[*D_8004A7C4] = 0.05f;
        }
    }
    if (D_800EB160[*D_8004A7C4] != 0.0f && D_800E8920[*D_8004A7C4] == 1) {
        *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = (D_800E64D0[*D_8004A7C4] > 0.0f) ? &D_801CA4C0 : &D_801CA508;
        if (func_801E55C0_ovl8(0, &sp40) != 0) {
            func_80169430_ovl5(sp40.unkC, sp40.unk0, sp40.unk1, 7);
            D_800EBBE0[*D_8004A7C4] = 0;
        } else if (D_8012E7C5 != 0x15) {
            *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C86AC;
            func_8019F3F0();
        }
    } else {
        *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C86AC;
        func_8019F3F0();
    }
    func_801E4DC8_ovl8();
}
