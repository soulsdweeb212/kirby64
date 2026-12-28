#include "common.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
    u8 pad6[4];
    u8 unkA;
    u8 padB[2];
    s8 unkD;
    u8 padE[6];
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 pad18[4];
    s32 unk1C;
    u8 pad20[0x14];
    s32 unk34;
    f32 unk38;
    u8 pad3C[0x2C];
    u16 unk68;
    u8 pad6A[0x36];
    s32 unkA0;
    u8 padA4[0x16];
    s16 unkBA;
    u8 padBC[0x28];
    s32 unkE4;
    u8 padE8[0x70];
    f32 unk158;
    s32 unk15C;
    u8 pad160[0x1C];
    f32 unk17C;
} S8012E7C0;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
} S8012E944;

extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern f32 D_800D6E50;
extern s32 D_800D6EC8;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
typedef struct { f32 x; f32 y; } V2;
typedef struct { s32 unk0; V2 *unk4; } S800E0490;
extern S800E0490 *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern S8012E7C0 D_8012E7C0;
extern S8012E944 *D_8012E944;
extern s32 D_80193168;
extern s32 D_80196AE8;
extern f32 D_80197344;
extern f32 D_80197348;
extern s16 D_80198830[];

s32 func_80018A44(s32);
void func_800A447C(s32, s32, void *);
void func_800B2340(f32 *, s32, s32);
void func_800FF200(S8012E944 *);
void func_8011D4A4(f32);
void func_8011DAF8(void);
void func_8011E548(void);
void func_801212A4(void);
void func_80121A04(void);
void func_80121BCC(s32);
void func_80121D3C(void);
void func_80121F50(void);
s32 func_8012209C(void);
void func_80122F6C(s32, s32);
void func_8015449C_ovl5(s32 *, s32);
s32 func_801693C4_ovl5(s32);
void func_8015A9F8_ovl5(void);

void func_8016C558_ovl5(s32 arg0) {
    s32 idx;
    S800E0490 *v;
    f32 sp24[3];

    func_8011E548();
    func_8011DAF8();
    if (D_8012E7C0.unk17 != 0) {
        D_8012E7C0.unkA = 0;
    }
    if (D_8012E7C0.unk68 == 2) {
        func_8015449C_ovl5(&D_80193168, 0);
    }
    func_800A447C(D_800DDFD0[*D_8004A7C4], 0x53, &D_80196AE8);
    if (func_8012209C() != 0) {
        D_8012E7C0.unk17 = 1;
    }
    if (D_8012E7C0.unk17 != 0) {
        func_8015A9F8_ovl5();
    }
    if (D_8012E7C0.unkA0 == 0xF && D_8012E7C0.unk38 == D_80197344) {
        func_80121BCC(0xF9);
    } else {
        func_80121BCC(0xFB);
    }
    func_80121A04();
    func_80121D3C();
    func_801212A4();
    if (D_800D6B54 == 0 && D_800D6E50 != 0.0f) {
        if (D_8012E7C0.unk15C != 0 && D_8012E7C0.unk14 == 0) {
            func_8011D4A4(D_8012E7C0.unk158);
        }
        func_80121F50();
    }
    if (D_800E3210[*D_8004A7C4] <= 0.0f) {
        D_8012E7C0.unk34 &= ~4;
    }
    if (D_8012E7C0.unkE4 != 0 && D_8012E7C0.unk17C > 8.0f && D_8012E7C0.unk5 != 0xD && D_8012E7C0.unk5 != 9) {
        idx = func_801693C4_ovl5(1);
        if (idx != -1) {
            v = D_800E0490[*D_8004A7C4];
            D_800EC2E0[idx] = 0;
            D_800EC660[idx] = v->unk4->x + v->unk4->y;
        }
    }
    if (D_8012E7C0.unk5 == 0xB) {
        func_800B2340(sp24, D_800DFBD0[*D_8004A7C4][2], 0xFFFF);
        D_8012E944->unk4 = sp24[0];
        D_8012E944->unk8 = sp24[1];
        D_8012E944->unkC = sp24[2];
        D_8012E944->unk1C = D_800E41D0[*D_8004A7C4];
    } else if (D_800DDC50[*D_8004A7C4] != 0x50) {
        func_800FF200(D_8012E944);
    }
    if (D_8012E7C0.unk5 != 0xD && D_8012E7C0.unk5 != 6 && D_8012E7C0.unkE4 != 0) {
        if (D_800E3210[*D_8004A7C4] > 0.0f) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_80197348;
        }
    }
    if (D_8012E7C0.unk15 != 0) {
        D_8012E7C0.unk15--;
    }
    if (D_8012E7C0.unk16 != 0) {
        D_8012E7C0.unk16--;
    }
    if (D_800E8920[*D_8004A7C4] != 0) {
        if (D_800D6EC8 != 0) {
            D_8012E7C0.unk1C = func_80018A44(0x3C) + 0x5A;
        } else {
            D_8012E7C0.unk1C = 0xF0;
        }
        D_8012E7C0.unkBA = 0;
    }
    if (D_8012E7C0.unk5 != 0x17 && D_8012E7C0.unkD == -2) {
        func_80122F6C(0x10, 1);
    }
    if (D_8012E7C0.unkA0 != 1) {
        if (D_80198830[0] == 0) {
            D_80198830[1]++;
            if (D_80198830[1] < 2) {
                D_80198830[0] = 0x1E;
            } else {
                D_80198830[0] = 0;
                D_80198830[1] = 2;
            }
        } else if (D_80198830[0] > 0) {
            D_80198830[0]--;
        }
    }
    if (D_8012E7C0.unkA0 != 0xC) {
        if (D_80198830[5] == 0) {
            if (D_800E8920[*D_8004A7C4] != 0 || (D_800E8AE0[*D_8004A7C4] & 6)) {
                D_80198830[4] = 3;
            }
        } else {
            D_80198830[5]--;
        }
    }
}
