#include "common.h"

typedef struct {
    u8 b[7];
} Bytes7;

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[4];
    u8 unk9;
    u8 padA[3];
    s8 unkD;
    u8 padE[0x22];
    s32 unk30;
    u8 pad34[0x34];
    u16 unk68;
    u8 pad6A[0x62];
    f32 unkCC;
    u8 padD0[2];
    u16 unkD2;
    u8 padD4[0x10];
    s32 unkE4;
    u8 padE8[0x14];
    s32 unkFC;
    u8 pad100[0x5C];
    s32 *unk15C;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8AE0[];
extern u16 D_8012BCA0;
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80190358;
extern s32 D_801903E0;
extern s32 D_80190F2C;
extern s32 D_8019395C;
extern Bytes7 D_80196C64;

void func_800AECC0(f32);
void func_800AED20(f32);
void func_800BB468(s32, s32);
void func_8011EBD4(void);
void func_8011ED68(void);
s32 func_80122460(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);
s32 func_8015449C_ovl5(s32 *, s32);
void *func_8016854C_ovl5(void *, s32, f32);
s32 func_80179130_ovl5(void);

void func_8016E15C_ovl5(void *arg0) {
    Bytes7 sp20;

    sp20 = D_80196C64;
    func_80153984_ovl5();
    if (func_80151E94_ovl5(sp20.b) != 0) {
        if (D_8012E7C0.unk4 == 1) {
            D_8012E7C0.unk15C = &D_801903E0;
        } else {
            D_8012E7C0.unk15C = &D_80190358;
        }
        return;
    }
    if (D_8012E7C0.unkE4 != 0) {
        if (func_80122460() != 0) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            D_8012BCA0 &= 7;
            D_8012E7C0.unk15C = (D_8012E7C0.unk4 == 1) ? &D_801903E0 : &D_80190358;
            func_80122F6C(10, 13);
            if (D_8012E7C0.unk4 == 2) {
                D_8012E7C0.unk4 = 0;
                D_8012E7C0.unkD = -3;
            }
            return;
        }
        if (!(D_800E8AE0[*D_8004A7C4] & 6) && D_8012E7C0.unk68 == 0 &&
            func_8015449C_ovl5(&D_8019395C, 0) != 0 && D_8012E7C0.unkD == 2) {
            D_8012E7C0.unk4 = 0;
            D_8012E7C0.unkD = -3;
        }
        D_800E3210[*D_8004A7C4] = 0.0f;
        func_800BB468(11, 10);
        if (func_80179130_ovl5() == 0) {
            func_80122F6C(6, 6);
        }
    } else if (D_8012E7C0.unk30 != 0) {
        if (func_80179130_ovl5() == 0) {
            func_80122F6C(6, 6);
        }
    } else {
        if (D_8012E7C0.unkD2 == 0) {
            func_8011EBD4();
        }
        if ((D_800E83E0[*D_8004A7C4] & 0xFFFF) == 2) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            func_800BB468(11, 10);
            if (func_80179130_ovl5() == 0) {
                func_80122F6C(6, 6);
            }
        } else if (!(D_800E8AE0[*D_8004A7C4] & 6) && !(D_8012E7C0.unk9 & 1) &&
                   D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4] && D_8012E7C0.unk4 == 0) {
            func_8016854C_ovl5(&D_80190F2C, *(s32 *)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10), 1.0f);
        }
    }
    if (D_8012E7C0.unkFC == 0) {
        func_8011ED68();
    } else {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
    }
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        func_800AECC0(1.0f);
        func_800AED20(1.0f);
    } else {
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
    }
}
