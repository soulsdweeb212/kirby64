#include "common.h"

typedef struct {
    u8 pad0[0x4];
    u8 unk4;
    u8 unk5;
    u8 pad6[0xB - 0x6];
    u8 unkB;
    u8 padC[0x2C - 0xC];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    f32 unk40;
    u8 pad44[0xFC - 0x44];
    s32 unkFC;
    u8 pad100[0x15C - 0x100];
    void *unk15C;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_80190358;
extern s32 D_801903E0;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800F8E6C(s32);
void func_8011CF58(void);
void func_80122CA0(s32 arg0, s32 arg1, f32 arg2);
void func_801230E8(s32, s32, s32);
s32 func_80153FC8_ovl5(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))
#define FLAG6 (D_800E8AE0[*D_8004A7C4] & 6)

void func_801567B8_ovl5(s32 arg0) {
    f32 sp24;
    f32 sp20;
    f32 v;

    D_8012E7C0.unk30 = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x44;
    D_8012E7C0.unk5 = 0x1E;
    if (D_8012E7C0.unk4 == 1) {
        D_8012E7C0.unk15C = &D_801903E0;
    } else {
        D_8012E7C0.unk15C = &D_80190358;
    }
    switch (D_8012E7C0.unkB) {
    case 1:
        D_800E8920[*D_8004A7C4] = 0;
        if (FLAG6) {
            func_800AECC0(4.0f);
            func_800AED20(4.0f);
            D_8012E7C0.unk2C = 0xF;
            D_800E3210[*D_8004A7C4] = -12.0f;
            D_800E3750[*D_8004A7C4] = 0.4f;
            D_800E3C90[*D_8004A7C4] = 12.0f;
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x20111, 0x20112, 0);
                break;
            case 1:
                func_801230E8(0x2017D, 0x2017E, 0);
                break;
            case 2:
                func_801230E8(0x200CF, 0x200D0, 0);
                break;
            }
            D_800DF310[*D_8004A7C4] = func_80122CA0;
        } else {
            D_8012E7C0.unk2C = 0xF;
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x20089, 0x2008A, 0);
                break;
            case 1:
                func_801230E8(0x20165, 0x20166, 0);
                break;
            case 2:
                func_801230E8(0x200C1, 0x200C2, 0);
                break;
            }
        }
        break;
    case 2:
        D_800E8920[*D_8004A7C4] = 0;
        if (FLAG6) {
            func_800AECC0(4.0f);
            func_800AED20(4.0f);
            D_8012E7C0.unk2C = 0xF;
            D_800E3210[*D_8004A7C4] = !FLAG6 ? 16.0f : 8.0f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = ABSF(!FLAG6 ? 16.0f : 8.0f);
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x20111, 0x20112, 0);
                break;
            case 1:
                func_801230E8(0x2017D, 0x2017E, 0);
                break;
            case 2:
                func_801230E8(0x200CF, 0x200D0, 0);
                break;
            }
            D_800DF310[*D_8004A7C4] = func_80122CA0;
            func_800A7678(0x10B);
            if (D_8012E7C0.unk3C == 3) {
                D_800E64D0[*D_8004A7C4] = 0.0f;
                D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.24f;
                D_800E6850[*D_8004A7C4] = 3.4f;
            }
        } else {
            if (D_8012E7C0.unk3C == 3) {
                D_800E64D0[*D_8004A7C4] = 0.0f;
                D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.625f;
                D_800E6850[*D_8004A7C4] = 5.0f;
                D_800E3210[*D_8004A7C4] = 16.0f;
                D_800E3750[*D_8004A7C4] = -0.980665f;
                D_800E3C90[*D_8004A7C4] = 16.0f;
            } else {
                D_800E3210[*D_8004A7C4] = 16.0f;
                D_800E3750[*D_8004A7C4] = -0.980665f;
                D_800E3C90[*D_8004A7C4] = 16.0f;
            }
            func_800A7678(0xF7);
            D_8012E7C0.unk40 = 8.0;
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x2009F, 0x200A0, 0);
                break;
            case 1:
                func_801230E8(0x2016D, 0x2016E, 0);
                break;
            case 2:
                func_801230E8(0x200C7, 0x200C8, 0);
                break;
            }
            while (D_8012E7C0.unk40 < D_800E3210[*D_8004A7C4]) {
                func_8000B6BC(1);
            }
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x200A1, 0x200A2, 1);
                break;
            case 1:
                func_801230E8(0x2016F, 0x20170, 1);
                break;
            case 2:
                func_801230E8(0x200C9, 0x200CA, 1);
                break;
            }
            D_8012E7C0.unk30++;
        }
        break;
    case 5:
        D_800E8920[*D_8004A7C4] = 0;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 10.0f;
        while (D_8012E7C0.unkFC == 0) {
            func_800F8E6C(arg0);
            func_80153FC8_ovl5();
        }
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        if (D_8012E7C0.unk3C == 5) {
            sp24 = !FLAG6 ? 4.0f : 2.0f;
            func_801230E8(0x200AB, 0x200AC, 0);
        } else {
            sp24 = !FLAG6 ? -4.0f : -2.0f;
            func_801230E8(0x200AD, 0x200AE, 0);
        }
        D_8012E7C0.unk2C = 0x1E;
        sp20 = !FLAG6 ? 3.0f : 1.5f;
        func_800AECC0(sp20);
        func_800AED20(sp20);
        D_800E3210[*D_8004A7C4] = sp24;
        D_800E3C90[*D_8004A7C4] = ABSF(ABSF(sp24));
        break;
    case 6:
        D_800E8920[*D_8004A7C4] = 0;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 10.0f;
        while (D_8012E7C0.unkFC == 0) {
            func_800F8E6C(arg0);
            func_80153FC8_ovl5();
        }
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        if (D_8012E7C0.unk3C == 7) {
            sp24 = !FLAG6 ? 4.0f : 2.0f;
            func_801230E8(0x200D5, 0x200D6, 0);
        } else {
            sp24 = !FLAG6 ? -4.0f : -2.0f;
            func_801230E8(0x200D7, 0x200D8, 0);
        }
        D_8012E7C0.unk2C = 0x1E;
        sp20 = !FLAG6 ? 3.0f : 1.5f;
        D_800E3210[*D_8004A7C4] = sp24;
        D_800E3C90[*D_8004A7C4] = ABSF(ABSF(sp24));
        func_800AECC0(sp20);
        func_800AED20(sp20);
        break;
    default:
        if (FLAG6) {
            v = 3.4f;
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * v;
            D_800E6850[*D_8004A7C4] = v;
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x20111, 0x20112, 0);
                break;
            case 1:
                func_801230E8(0x2017D, 0x2017E, 0);
                break;
            case 2:
                func_801230E8(0x200CF, 0x200D0, 0);
                break;
            }
            D_800DF310[*D_8004A7C4] = func_80122CA0;
        } else {
            v = 6.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * v;
            D_800E6850[*D_8004A7C4] = v;
            switch (D_8012E7C0.unk4) {
            case 0:
                func_801230E8(0x200E1, 0x200E2, 0);
                break;
            case 1:
                func_801230E8(0x20175, 0x20176, 0);
                break;
            case 2:
                func_801230E8(0x200CD, 0x200CE, 0);
                break;
            }
        }
        break;
    }
    func_800AFA14();
}
