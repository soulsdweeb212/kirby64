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
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    u8 pad40[0x44 - 0x40];
    s32 unk44;
    u8 pad48[0x7C - 0x48];
    f32 unk7C;
    f32 unk80;
    u8 pad84[0x90 - 0x84];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
    u8 padA4[0x154 - 0xA4];
    s32 unk154;
    u8 pad158[0x15C - 0x158];
    void *unk15C;
} Struct8012E7C0;

extern Struct8012E7C0 D_8012E7C0;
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
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_801907C8;

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011D614(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
void func_801831EC_ovl5(void);

void func_80182D9C_ovl5(s32 arg0) {
    s32 v;

    if (D_8012E7C0.unkA0 == 0) {
        D_8012E7C0.unk7C = 0;
        D_8012E7C0.unk30 = D_8012E7C0.unk44 = D_8012E7C0.unk3C = 0;
        D_8012E7C0.unk7 = 0;
        D_8012E7C0.unkA = 0;
        D_8012E7C0.unk80 = D_8012E7C0.unk7C;
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_8012E7C0.unk16 = 0x20;
        } else {
            D_8012E7C0.unk16 = 0x10;
        }
        func_8011CF58();
        D_8012E7C0.unkA0 = D_8012E7C0.unk90;
        D_800DDFD0[*D_8004A7C4] = 0x33;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E9C60[*D_8004A7C4] = -1;
        D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4] = D_800E9C60[*D_8004A7C4];
        func_800A7678(0xBA);
        func_801230E8(0x201EB, 0x201EC, 1);
        D_8012E7C0.unk3C = 1;
        D_8012E7C0.unk15C = &D_801907C8;
        func_80122F08(0x2001B);
        D_8012E7C0.unk154 = 1;
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            func_800AA154(0x201E5);
        } else {
            func_800AA154(0x201E6);
        }
        D_8012E7C0.unk44 = 1;
        D_800E9560[*D_8004A7C4] = 3;
        while (D_800E9560[*D_8004A7C4] != 0) {
            D_800E9560[*D_8004A7C4]--;
            if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                func_800AA018(0x201E3);
            } else {
                func_800AA018(0x201E4);
            }
            D_800DF310[*D_8004A7C4] = func_801831EC_ovl5;
            func_800AF27C();
        }
        while (1) {
            if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                func_800AA018(0x201E8);
            } else {
                func_800AA018(0x201E7);
            }
        loop:
            v = D_800E8920[*D_8004A7C4];
            if (v != 0) {
                func_8000B6BC(1);
                goto loop;
            }
            while (v == 0) {
                func_8000B6BC(1);
                v = D_800E8920[*D_8004A7C4];
            }
            func_800A7678(0x149);
            if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                func_800AA154(0x201EA);
            } else {
                func_800AA154(0x201E9);
            }
        }
    }
    func_800A7678(0x24B);
    D_8012E7C0.unkA0 = 0;
    func_8011D614();
    func_800AA154(0x201ED);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
