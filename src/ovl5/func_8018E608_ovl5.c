#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad0[7];
    /* 0x007 */ u8 unk7;
    /* 0x008 */ u8 pad8[0x28];
    /* 0x030 */ s32 unk30;
    /* 0x034 */ s32 unk34;
    /* 0x038 */ u8 pad38[4];
    /* 0x03C */ s32 unk3C;
    /* 0x040 */ u8 pad40[4];
    /* 0x044 */ s32 unk44;
    /* 0x048 */ u8 pad48[0x48];
    /* 0x090 */ s32 unk90;
    /* 0x094 */ u8 pad94[0xC];
    /* 0x0A0 */ s32 unkA0;
    /* 0x0A4 */ u8 padA4[0x28];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ s16 unkD0;
    /* 0x0D2 */ u16 unkD2;
    /* 0x0D4 */ u8 padD4[0x7C];
    /* 0x150 */ u8 unk150;
} Unk8012E7C0;

typedef struct {
    u16 unk0;
    u16 unk2;
} Unk800D6FE8;

extern s32 *D_8004A7C4;
extern Unk800D6FE8 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern Unk8012E7C0 D_8012E7C0;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA78C(s32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_8011DC30(s32);
void func_80120A28(void);
s32 func_801210B4(void);
void func_80122A80(void);
void func_80122CA0(s32 arg0, s32 arg1, f32 arg2);
void func_801230E8(s32, s32, s32);
f32 func_80123144(f32);
s32 func_801693C4_ovl5(s32);
void func_8018F2B4_ovl5(s32 arg0, s32 arg1, f32 arg2);

void func_8018E608_ovl5(s32 arg0) {
    s32 var_a0;

    if (D_8012E7C0.unkA0 == 0) {
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk7 = 0;
        D_800E9C60[*D_8004A7C4] = D_800E9E20[*D_8004A7C4] = D_800EA360[*D_8004A7C4] = 0;
        D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
        func_8011CF58();
        D_8012E7C0.unkA0 = D_8012E7C0.unk90;
        D_800DDFD0[*D_8004A7C4] = 0x42;
        func_8011DC04(0x36);
        func_801693C4_ovl5(0x15);
        D_8012E7C0.unk44 = D_8012E7C0.unk3C = 0;
        func_801230E8(0x20055, 0x20056, 1);
        func_80120A28();
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_8012E7C0.unk44 = D_8012E7C0.unk3C = 1;
        } else {
            D_8012E7C0.unk44 = D_8012E7C0.unk3C = 4;
        }
    }
    switch (D_8012E7C0.unk44) {
    case 1:
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_8012E7C0.unk7 = 0;
        if (!D_8012E7C0.unk150 || (D_800E8AE0[*D_8004A7C4] & 6)) {
            func_800AA78C(0x2004D, 0x20007, 6.0f);
            func_801230E8(0x2004D, 0x2004E, 0);
            func_800AFA14();
        }
        D_800E9AA0[*D_8004A7C4] = 0;
        D_800E9720[*D_8004A7C4] = 15;
        while (TRUE) {
            if (D_8012E7C0.unk150 == 2) {
                D_800E98E0[*D_8004A7C4] = 1;
            } else {
                D_800E98E0[*D_8004A7C4] = 0;
            }
            if (D_800E9AA0[*D_8004A7C4] != 0) {
                if (D_800E98E0[*D_8004A7C4] == 0) {
                    func_800AA78C(0x20047, 0x20007, 3.0f);
                } else {
                    func_800AA78C(0x20049, 0x20007, 3.0f);
                }
            } else {
                D_800E9AA0[*D_8004A7C4] = 1;
            }
            if (D_8012E7C0.unk150 == 2) {
                func_801230E8(0x20047, 0x20048, 0);
            } else {
                func_801230E8(0x20049, 0x2004A, 0);
            }
            while (D_8012E7C0.unk34 & 1) {
                func_8000B6BC(1);
            }
            for (;;) {
                if (D_8012E7C0.unk34 & 1) {
                    break;
                }
                func_8000B6BC(1);
            }
        }
    case 2:
        D_800E9560[*D_8004A7C4] = 0;
        if (D_8012E7C0.unk7 == 1) {
            func_80122A80();
        }
        if (func_801210B4() == 1) {
            D_800E6690[*D_8004A7C4] = 0.25f;
            D_800E6850[*D_8004A7C4] = 2.0;
        } else {
            D_800E6690[*D_8004A7C4] = -0.25f;
            D_800E6850[*D_8004A7C4] = 2.0;
        }
        func_800AA78C(0x20059, 0x20007, 3.0f);
        func_801230E8(0x20059, 0x2005A, 0);
        D_800DF310[*D_8004A7C4] = func_8018F2B4_ovl5;
        func_800AFA14();
    case 3:
        D_800E8920[*D_8004A7C4] = 0;
        D_800E83E0[*D_8004A7C4] = 0;
        if (((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? TRUE : FALSE) {
            func_800A7678(0x10B);
            D_8012E7C0.unkCC = 4.0f;
            D_800E3210[*D_8004A7C4] = 8.5f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 8.5f;
        } else {
            func_800A7678(0xF7);
            D_8012E7C0.unkCC = 8.0f;
            D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        func_801230E8(0x2004F, 0x20050, 0);
        while (D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        D_8012E7C0.unkD2++;
        func_801230E8(0x20051, 0x20052, 0);
        D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
        D_8012E7C0.unk44 = D_8012E7C0.unk3C = 4;
    case 4:
        D_800E8920[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        } else {
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        func_800AA78C(0x2004B, 0x20007, 3.0f);
        func_801230E8(0x2004B, 0x2004C, 0);
        func_800AFA14();
    case 5:
        func_801230E8(0x20053, 0x20054, 0);
        func_800AFA14();
    case 6:
        D_800E93A0[*D_8004A7C4] = D_800E9560[*D_8004A7C4] = 0;
        D_8012E7C0.unk7 = 0;
        D_800E8920[*D_8004A7C4] = 0;
        if ((D_800E8AE0[*D_8004A7C4] & 0x80) && (D_800E3210[*D_8004A7C4] < 0.0f) &&
            (D_800E3210[*D_8004A7C4] < -1.0f)) {
            D_800E3210[*D_8004A7C4] = -1.0f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        }
        if (D_800E9E20[*D_8004A7C4] != 0) {
            D_800E3210[*D_8004A7C4] = 6.0f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        }
        func_800A7678(0x10B);
        func_800AA78C(0x20057, 0x20007, 6.0f);
        func_801230E8(0x20057, 0x20058, 0);
        D_800DF310[*D_8004A7C4] = func_80122CA0;
        while (TRUE) {
            if (D_800D6FE8.unk2 & 0x8000) {
                D_800E93A0[*D_8004A7C4] = 15;
                func_800A7678(0x10B);
                func_800AECC0(4.0f);
                func_800AED20(4.0f);
                D_800E3210[*D_8004A7C4] = 6.0f;
                D_800E3750[*D_8004A7C4] = -0.4f;
                D_800E3C90[*D_8004A7C4] = 6.0f;
            } else if (D_800E93A0[*D_8004A7C4] == 0) {
                if (D_800D6FE8.unk0 & 0x400) {
                    func_800AECC0(2.0f);
                    func_800AED20(2.0f);
                    if (D_800E3C90[*D_8004A7C4] != 2.5f) {
                        D_800E3210[*D_8004A7C4] = -2.5f;
                        D_800E3750[*D_8004A7C4] = 0.0f;
                        D_800E3C90[*D_8004A7C4] = 2.5f;
                    }
                } else if (D_800D6FE8.unk0 & 0x800) {
                    func_800AECC0(2.0f);
                    func_800AED20(2.0f);
                    D_800E8920[*D_8004A7C4] = 0;
                    if (D_800E3C90[*D_8004A7C4] != 1.5f) {
                        D_800E3210[*D_8004A7C4] = 1.5f;
                        D_800E3750[*D_8004A7C4] = 0.0f;
                        D_800E3C90[*D_8004A7C4] = 1.5f;
                    }
                } else {
                    func_800AECC0(1.0f);
                    func_800AED20(1.0f);
                    D_800E3750[*D_8004A7C4] = -0.4f;
                    D_800E3C90[*D_8004A7C4] = 1.0f;
                }
            }
            func_8000B6BC(1);
        }
    case 7:
        func_80120A28();
        D_8012E7C0.unk7 = 0;
        D_800EA360[*D_8004A7C4] = 0;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            func_8011DC30(0x38);
        } else {
            func_8011DC30(0x37);
        }
        if (D_800E8920[*D_8004A7C4] != 0) {
            func_801230E8(0x20043, 0x20044, 1);
        } else {
            func_801230E8(0x20045, 0x20046, 1);
        }
        D_800EA360[*D_8004A7C4]++;
        func_800AFA14();
    case 8:
        func_80120A28();
        D_8012E7C0.unk7 = 0;
    default:
        D_8012E7C0.unk30++;
        func_800AFA14();
        break;
    }
}
