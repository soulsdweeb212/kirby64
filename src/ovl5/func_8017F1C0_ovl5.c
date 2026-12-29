#include "common.h"

typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[2];
    u8 unkA;
    u8 padB[0x16 - 0xB];
    u8 unk16;
    u8 pad17[0x30 - 0x17];
    s32 unk30;
    s32 unk34;
    f32 unk38;
    s32 unk3C;
    f32 unk40;
    s32 unk44;
    u8 pad48[0x90 - 0x48];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
    u8 padA4[0x124 - 0xA4];
    void *unk124;
    u8 pad128[0x154 - 0x128];
    s32 unk154;
    u8 pad158[0x15C - 0x158];
    void *unk15C;
} Struct8012E7C0;

typedef struct {
    u8 pad0[0x10];
    void *unk10;
} S_Inner;

typedef struct {
    u8 pad0[0x3C];
    S_Inner *unk3C;
} S_Arg0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern void *D_800E0490[];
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
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_8019062C;
extern s32 D_801928F4;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
s32 func_800AA368(void *);
void func_800AA5C4(s32, s32, f32);
void func_800AF27C(void);
void func_800AFA14(void);
f32 func_800F8824(void *, f32);
void func_8011CF58(void);
void func_8011D614(void);
void func_80120A28(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
void func_8017F8B8_ovl5(void);

void func_8017F1C0_ovl5(S_Arg0 *arg0) {
    if (D_8012E7C0.unkA0 == 0) {
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk40 = 0.0f;
        D_8012E7C0.unk38 = 0.4f;
        D_8012E7C0.unk7 = 0;
        D_8012E7C0.unkA = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_8012E7C0.unk16 = 0x20;
        } else {
            D_8012E7C0.unk16 = 0x10;
        }
        func_8011CF58();
        D_8012E7C0.unkA0 = D_8012E7C0.unk90;
        D_800DDFD0[*D_8004A7C4] = 0x2D;
        D_800E9560[*D_8004A7C4] = 0;
        D_800E0490[*D_8004A7C4] = &D_801928F4;
        D_8012E7C0.unk3C = D_8012E7C0.unk44 = -1;
        if (D_800E8920[*D_8004A7C4] == 0) {
            if ((D_800D6FE8 & 0x4400) == 0x4400) {
                D_800E6690[*D_8004A7C4] = 0.f;
                D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
                D_800E6850[*D_8004A7C4] = 65535.0f;
                D_800E3910[*D_8004A7C4] = 0.f;
                D_800E3050[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
                D_800E3E50[*D_8004A7C4] = 65535.0f;
                D_800E3AD0[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
            }
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 18.0f;
        }
        D_800E83E0[*D_8004A7C4] = 0;
        D_800E98E0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
        func_800A7678(0x124);
        func_80122F08(0x20007);
        func_801230E8(0x2018C, 0x2018D, 1);
        D_8012E7C0.unk15C = &D_8019062C;
        D_8012E7C0.unk3C = D_8012E7C0.unk44 = 1;
    }
    switch (D_8012E7C0.unk44) {
    case 1:
        D_800EA6E0[*D_8004A7C4] = 0.0f;
        func_80122F08(0x2000C);
        D_8012E7C0.unk154 = 1;
        D_8012E7C0.unk40 = 0.0f;
        if (D_800E8920[*D_8004A7C4] != 0) {
            if (D_800E64D0[*D_8004A7C4] != 0 || func_800F8824(D_8012E7C0.unk124, D_800E17D0[*D_8004A7C4]) != 0) {
                func_800A7678(0x121);
            }
        }
        break;
    case 0:
    case 2:
        D_800EA8A0[*D_8004A7C4] = 0.0f;
        D_800E9720[*D_8004A7C4] = 0;
        func_80122F08(0x2000B);
        D_8012E7C0.unk154 = 2;
        func_800AA154(0x2018F);
    loop:
            func_800AA018(0x20191);
            D_800DF310[*D_8004A7C4] = func_8017F8B8_ovl5;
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
            while (!func_800AA368(arg0->unk3C->unk10)) {
                if (D_800E6850[*D_8004A7C4] != 0) {
                    goto loop;
                }
                if (D_800E8920[*D_8004A7C4] == 0) {
                    goto end;
                }
                func_8000B6BC(1);
            }
            func_800AA018(0x2018E);
            while (1) {
                if (D_800E6850[*D_8004A7C4] != 0) {
                    goto loop;
                }
                if (D_800E8920[*D_8004A7C4] == 0) {
                    goto end;
                }
                if (!(D_8012E7C0.unk34 & 1) && D_800E9720[*D_8004A7C4] == 0) {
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
        D_8012E7C0.unkA0 = 0;
        func_80120A28();
        func_800A7678(0x11D);
        func_8011D614();
        func_801230E8(0x2018A, 0x2018B, 0);
        func_8000B6BC(1);
        D_8012E7C0.unk38 = 1.0f;
        D_800E4550[*D_8004A7C4] = 0.2f;
        D_800E4710[*D_8004A7C4] = 0.2f;
        D_800E48D0[*D_8004A7C4] = 0.2f;
        func_800AF27C();
        D_8012E7C0.unk30++;
        break;
    }
    func_800AFA14();
}
