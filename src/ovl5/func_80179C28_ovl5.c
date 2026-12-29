#include "common.h"

typedef struct {
    u8 pad0[0x10];
    void *unk10;
} S3CObj;

typedef struct {
    u8 pad0[0x3C];
    S3CObj *unk3C;
} SArg0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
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
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_8012E7C0[];
extern s32 D_80190518;
void func_8000B6BC(s32);
void func_800A7678(s32);
void *func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AA018(s32);
void func_800AA154(s32);
s32 func_800AA368(f32 *arg0);
void func_800AA5C4(s32 a0, s32 a1, f32 a2);
void func_800AFA14(void);
f32 func_800F8824(f32 *arg0, f32 arg1);
void func_8011CF58(void);
void func_8011D614(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
void func_8017A2C0_ovl5(void);

#define E7C0_S8(o) (*(s8 *)((u8 *)(D_8012E7C0) + (o)))
#define E7C0_S32(o) (*(s32 *)((u8 *)(D_8012E7C0) + (o)))
#define E7C0_F32(o) (*(f32 *)((u8 *)(D_8012E7C0) + (o)))
#define E7C0_PTR(o) (*(void **)((u8 *)(D_8012E7C0) + (o)))

void func_80179C28_ovl5(SArg0 *arg0) {


    if (E7C0_S32(0xA0) == 0) {
        E7C0_S8(7) = 0;
        E7C0_S8(0xA) = 0;
        E7C0_F32(0x40) = 0.0f;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            E7C0_S8(0x16) = 0x20;
        } else {
            E7C0_S8(0x16) = 0x10;
        }
        func_8011CF58();
        E7C0_S32(0xA0) = E7C0_S32(0x90);
        D_800DDFD0[*D_8004A7C4] = 0x22;
        E7C0_S32(0x3C) = E7C0_S32(0x44) = -1;
        if (D_800E8920[*D_8004A7C4] == 0) {
            if ((D_800D6FE8 & 0x4400) == 0x4400) {
                D_800E6690[*D_8004A7C4] = 0.00f;
                D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
                D_800E6850[*D_8004A7C4] = 65535.0f;
                D_800E3910[*D_8004A7C4] = 0.00f;
                D_800E3050[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
                D_800E3E50[*D_8004A7C4] = 65535.0f;
                D_800E3AD0[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
            }
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 18.0f;
        }
        D_800E98E0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
        func_800A7678(0x11C);
        func_80122F08(0x20007);
        E7C0_PTR(0x15C) = &D_80190518;
        func_801230E8(0x2018C, 0x2018D, 1);
        E7C0_S32(0x3C) = E7C0_S32(0x44) = 1;
    }
    switch (E7C0_S32(0x44)) {
    case 1:
        D_800EA6E0[*D_8004A7C4] = 0.0f;
        func_80122F08(0x2000C);
        E7C0_S32(0x154) = 1;
        E7C0_F32(0x40) = 0.0f;
        if (D_800E8920[*D_8004A7C4] != 0) {
            if (D_800E64D0[*D_8004A7C4] != 0 ||
                func_800F8824(E7C0_PTR(0x124), D_800E17D0[*D_8004A7C4]) != 0) {
                func_800A7678(0x121);
            }
        }
        break;
    case 0:
    case 2:
        D_800EA8A0[*D_8004A7C4] = 0.0f;
        D_800E9720[*D_8004A7C4] = 0;
        func_80122F08(0x2000B);
        E7C0_S32(0x154) = 2;
        func_800AA154(0x2018F);
    restart:
        func_800AA018(0x20191);
        D_800DF310[*D_8004A7C4] = func_8017A2C0_ovl5;
        while (1) {
            if (D_800E64D0[*D_8004A7C4] == 0 && D_800E6850[*D_8004A7C4] == 0) {
                break;
            }
            if (D_800E8920[*D_8004A7C4] == 0) {
                goto end;
            }
            if (0.785f < D_800EA8A0[*D_8004A7C4] && D_800E64D0[*D_8004A7C4] == 0) {
                goto end;
            }
            func_8000B6BC(1);
        }
        D_800E9720[*D_8004A7C4] = 30;
        func_800AA5C4(0x2018E, 0x2000B, 6.0f);
        while (func_800AA368(arg0->unk3C->unk10) == 0) {
            if (D_800E6850[*D_8004A7C4] != 0) {
                goto restart;
            }
            if (D_800E8920[*D_8004A7C4] == 0) {
                goto end;
            }
            func_8000B6BC(1);
        }
        func_800AA018(0x2018E);
        while (1) {
            if (D_800E6850[*D_8004A7C4] != 0) {
                goto restart;
            }
            if (D_800E8920[*D_8004A7C4] == 0) {
                goto end;
            }
            if (!(E7C0_S32(0x34) & 1) && D_800E9720[*D_8004A7C4] == 0) {
                goto end;
            }
            func_8000B6BC(1);
        }
    end:
        func_800AA154(0x20190);
        D_800E9720[*D_8004A7C4] = -1;
        break;
    case 3:
        D_800E4010[*D_8004A7C4] = 0.0f;
        func_80120A28();
        func_800A7678(0x11D);
        func_800A7F74(2, 1, 0x30, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4] + 20.0f, D_800E2950[*D_8004A7C4]);
        func_8011D614();
        func_801230E8(0x2018A, 0x2018B, 1);
        E7C0_S32(0xA0) = 0;
        E7C0_S32(0x30)++;
        break;
    }
    func_800AFA14();
}
