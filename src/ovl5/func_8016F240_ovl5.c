#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[2];
    u8 unk7;
    u8 pad8[3];
    u8 unkB;
    u8 padC[0xB];
    u8 unk17;
    u8 pad18[0x20];
    f32 unk38;
    u8 pad3C[8];
    s32 unk44;
    u8 pad48[0xB4];
    s32 unkFC;
} Struct8012E7C0;

typedef struct {
    u8 b[7];
} Struct7;

extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern s32 D_800D6FAC;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0;
extern Struct8012E7C0 D_8012E7C0;
extern Struct7 D_80196C6C;

void func_800A7678(s32);
void func_8011CF58(void);
void func_8011ED68(void);
void func_80122B40(void);
void func_80122F6C(s32, s32);
void func_80122FB0(s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);
s32 func_80179130_ovl5(void);

void func_8016F240_ovl5(s32 arg0) {
    Struct7 sp30;

    sp30 = D_80196C6C;
    func_80153984_ovl5();
    func_8011CF58();
    if (func_80151E94_ovl5(sp30.b) == 0) {
        if (D_8012E7C0.unk17 != 0 && D_8012E7C0.unkB == 2) goto tail;
        {
        if (D_8012E7C0.unk17 == 0 && (D_800D6FEA & 0x8000)) {
            D_800E9560[*D_8004A7C4] = 2;
        } else if (D_800E9560[*D_8004A7C4] != 0) {
            D_800E9560[*D_8004A7C4]--;
        }
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            if (D_800D6B54 == 0) {
                func_800A7678(0x149);
            }
            if (D_8012E7C0.unk17 != 0) {
                D_800E9560[*D_8004A7C4] = 0;
            }
            if (D_800E9560[*D_8004A7C4] != 0) {
                func_80122B40();
                func_80122F6C(3, 5);
            } else if (D_800E64D0[*D_8004A7C4] == 0.0f) {
                D_8012E7C0.unk7 = 0;
                if (D_8012E7C0.unk17 == 0 && D_800D6FAC == 0 && (D_800D6FE8 & 0x400) && D_8012E7C0.unk4 == 1) {
                    func_80122F6C(0xB, 0x10);
                } else {
                    func_80122F6C(7, 7);
                }
            } else {
                D_8012E7C0.unk44 = 0;
                if (D_8012E7C0.unk7 == 0) {
                    func_80122B40();
                    func_80122F6C(1, 3);
                } else {
                    D_8012E7C0.unk38 = 0;
                    func_80122F6C(2, 4);
                }
                func_80122FB0(1);
            }
        } else if ((D_800E83E0[*D_8004A7C4] & 0xFFFF) == 2) {
            D_800EC2E0 = 0x80000000;
            D_8012E7C0.unk7 = 0;
            if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
                D_800E3210[*D_8004A7C4] = 8.0f;
            } else {
                D_800E3210[*D_8004A7C4] = 4.0f;
            }
            D_800E3750[*D_8004A7C4] = 0;
            D_800E3C90[*D_8004A7C4] = 0;
            func_80122F6C(5, 5);
        } else if (func_80179130_ovl5() != 0) {
            D_8012E7C0.unk7 = 0;
            goto tail;
        } else if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 1.0f;
        } else if (D_8012E7C0.unk4 == 0) {
            if (D_800E9720[*D_8004A7C4]-- == 0) {
                func_80122F6C(8, 8);
            }
        }
        }
    } else {
        D_8012E7C0.unk7 = 0;
    }
tail:
    if (D_8012E7C0.unkFC == 0) {
        func_8011ED68();
    } else {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
    }
}
