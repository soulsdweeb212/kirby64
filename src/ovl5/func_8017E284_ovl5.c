#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad0[7];
    /* 0x007 */ s8 unk7;
    /* 0x008 */ u8 pad8[0x17 - 0x8];
    /* 0x017 */ u8 unk17;
    /* 0x018 */ u8 pad18[0x30 - 0x18];
    /* 0x030 */ s32 unk30;
    /* 0x034 */ u8 pad34[0x40 - 0x34];
    /* 0x040 */ f32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ u8 pad48[4];
    /* 0x04C */ s32 unk4C;
    /* 0x050 */ u8 pad50[0x90 - 0x50];
    /* 0x090 */ s32 unk90;
    /* 0x094 */ u8 pad94[0xA0 - 0x94];
    /* 0x0A0 */ s32 unkA0;
    /* 0x0A4 */ u8 padA4[0xD0 - 0xA4];
    /* 0x0D0 */ s16 unkD0;
    /* 0x0D2 */ s16 unkD2;
    /* 0x0D4 */ u8 padD4[0x154 - 0xD4];
    /* 0x154 */ s32 unk154;
    /* 0x158 */ u8 pad158[4];
    /* 0x15C */ void *unk15C;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern s32 D_800E1D10[];
extern f32 D_800E4010[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern f32 D_800EC660[];
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_801905E8;

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
s32 func_801632B8_ovl5(s32);

void func_8017E284_ovl5(s32 arg0) {
    s32 idx;

    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unk7 = 0;
    D_8012E7C0.unkD2 = D_8012E7C0.unk4C = 0;
    D_8012E7C0.unkD0 = 0;
    D_8012E7C0.unk40 = 0.0f;
    D_800E98E0[*D_8004A7C4] = 1;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x2B;
    D_8012E7C0.unk44 = 0;
    func_80120A28();
    D_8012E7C0.unk15C = &D_801905E8;
    func_801230E8(0x201B4, 0x201B5, 1);
    D_8012E7C0.unkA0 = D_8012E7C0.unk90;
    func_80122F08(0x20012);
    D_8012E7C0.unk154 = 5;
    D_8012E7C0.unk4C = func_800A8100(1, 1, 0x2A, D_800DFBD0[*D_8004A7C4][4]);
    D_800E9720[*D_8004A7C4] = 0;
    func_800AA018(0x201B2);
loop:
    if (D_8012E7C0.unk17 == 0) {
        if (D_8012E7C0.unk40 != 0.7853982f) {
            D_800E4010[*D_8004A7C4] = -D_8012E7C0.unk40;
            D_8012E7C0.unk40 += 0.02617994f;
            if (0.7853982f <= D_8012E7C0.unk40) {
                D_8012E7C0.unk40 = 0.7853982f;
            }
            D_800E9720[*D_8004A7C4]++;
        }
        if (D_800D6FE8 & 0x4000) {
            func_8000B6BC(1);
            goto loop;
        }
        idx = func_801632B8_ovl5(4);
        D_800E1D10[idx] = D_800DFBD0[*D_8004A7C4][4];
        D_800EC660[idx] = D_8012E7C0.unk40;
        func_800A7678(0xB5);
        func_800A7678(0xB6);
        D_800E98E0[*D_8004A7C4] = 0;
        func_800AA154(0x201B3);
    }
    func_8011E0E8();
    D_8012E7C0.unkA0 = 0;
    func_80122F08(0x20007);
    D_8012E7C0.unk154 = 2;
    func_801230E8(0x201B6, 0x201B7, 1);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
