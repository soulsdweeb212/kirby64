#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } Unk8022F170;
typedef struct {
    u8 pad0[0x17];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    u8 pad40[0x44 - 0x40];
    s32 unk44;
    u8 pad48[0x58 - 0x48];
    s32 unk58;
    u8 pad5C[0xCC - 0x5C];
    f32 unkCC;
    s16 unkD0;
    u16 unkD2;
    u8 padD4[0xEC - 0xD4];
    s32 unkEC;
    u8 padF0[0x154 - 0xF0];
    s32 unk154;
    u8 pad158[0x15C - 0x158];
    void *unk15C;
} Unk8012E7C0;

extern u32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern s32 D_800D6B54;
extern s32 D_800D6B58;
extern s32 D_800DDC50[];
extern s32 D_800DDE10[];
extern s32 D_800DDFD0[];
extern s32 D_800DE890[];
extern void *D_800E0490[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u32 D_800E8060[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern s32 D_800EC2E0[];
extern s32 D_800EC4A0[];
extern Unk8012E7C0 D_8012E7C0;
extern s32 func_80129130[];
extern u8 D_8019257C[];
extern u8 D_80192FF4[];
extern Unk8022F170 D_8022F170[];
extern Unk8022F170 D_8022F1B8[];
extern Unk8022F170 D_8022F1E8[];
extern Unk8022F170 D_8022F200[];
extern Unk8022F170 D_8022F218[];
extern Unk8022F170 D_8022F248[];
extern Unk8022F170 D_8022F260[];
extern Unk8022F170 D_8022F278[];

void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_80020C88(s32);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
void func_800A7EB4(void);
void func_800A9760(s32);
void func_800AA018(s32);
void func_800AA154(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AED80(f32, s32);
void func_800AEDD0(f32, s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B1EC8(s32, void *);
void func_800BB468(s32, s32);
void func_800FA414(s32);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_80152348_ovl5(f32);
void func_80176398_ovl5(void);
void func_80224858(void);
void func_80227A38(void);
void func_80227C88(void);

#define SET_ANIM(tbl, fn) \
    D_800EC2E0[1] = tbl[D_8012E7C0.unk3C].unk8; \
    D_800EC4A0[1] = tbl[D_8012E7C0.unk3C].unkC; \
    D_800EC2E0[2] = tbl[D_8012E7C0.unk3C].unk10; \
    D_800EC4A0[2] = tbl[D_8012E7C0.unk3C].unk14; \
    fn(tbl[D_8012E7C0.unk3C].unk0)

void func_80223200(s32 arg0) {

    if (D_8012E7C0.unk44 == -1) {
        D_800E9FE0[*D_8004A7C4] = 0;
        D_800DDE10[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE890[*D_8004A7C4], func_80227A38);
        func_8011CF58();
        D_800DDFD0[*D_8004A7C4] = 0;
        D_8012E7C0.unk15C = D_8019257C;
        D_8012E7C0.unk154 = 7;
        D_800E0490[*D_8004A7C4] = D_80192FF4;
        func_80152348_ovl5(20.0f);
        func_800A9760(0x20064);
        D_8012E7C0.unk154 = 1;
        func_800AEC08(0x13, 1, 2);
        D_800E98E0[1] = 0;
        D_800DDC50[1] = 1;
        D_800E8220[1] = 0;
        func_800AEC08(0x13, 2, 3);
        D_800DDC50[2] = 0;
        D_800E8220[2] = 0;
        D_800E2790[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = 0.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 0.0f;
        D_800EC2E0[2] = D_800EC2E0[1] = -1;
        D_8012E7C0.unk30 = 0;
        D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk44 = 6;
        D_800E8060[*D_8004A7C4] = 0;
    }
    switch (D_8012E7C0.unk44) {
    case 6:
        if (D_8012E7C0.unk58 == 0) {
            func_8011DC04(0x21D);
        }
        D_8012E7C0.unk3C = 0;
        SET_ANIM(D_8022F260, func_800AA018);
        func_8000B6BC(0x25);
        func_80129130[2] = 0;
        func_800FA414(2);
        D_800E6690[*D_8004A7C4] = 0.0425f;
        D_800E6850[*D_8004A7C4] = 8.0f;
        func_800AF27C();
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk17 = 0;
        D_8012E7C0.unk44 = 0;
        break;
    case 0:
        D_800E9AA0[*D_8004A7C4] = -1;
        while (1) {
        loop:
            if (D_800E6850[*D_8004A7C4] > 4.0f) {
                D_8012E7C0.unk3C = func_80018A44(2);
                if (D_8012E7C0.unk3C == D_800E9AA0[*D_8004A7C4]) {
                    goto loop;
                }
                D_800E9AA0[*D_8004A7C4] = D_8012E7C0.unk3C;
            } else {
                D_8012E7C0.unk3C = 0;
            }
            SET_ANIM(D_8022F170, func_800AA154);
        }
    case 1:
        D_800E8920[*D_8004A7C4] = 0;
        D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
        func_800A7678(0xF7);
        D_8012E7C0.unkCC = 8.0f;
        D_800E3210[*D_8004A7C4] = 15.0f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 15.0f;
        D_8012E7C0.unk3C = 0;
        SET_ANIM(D_8022F1B8, func_800AA018);
        while (D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        D_8012E7C0.unkD2++;
        D_8012E7C0.unk3C = 1;
        SET_ANIM(D_8022F1B8, func_800AA154);
        D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk44 = 2;
    case 2:
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 18.0f;
        if (D_800E4010[*D_8004A7C4] > 0.0f && D_800E4010[*D_8004A7C4] >= 0.7853982f) {
        } else {
            D_800EC2E0[1] = D_8022F1E8[0].unk8;
            D_800EC4A0[1] = D_8022F1E8[0].unkC;
            D_800EC2E0[2] = D_8022F1E8[0].unk10;
            D_800EC4A0[2] = D_8022F1E8[0].unk14;
            func_800AA018(D_8022F1E8[0].unk0);
        }
        break;
    case 3:
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk3C = 0;
        func_800A7678(0x145);
        SET_ANIM(D_8022F200, func_800AA154);
        D_8012E7C0.unk30++;
        break;
    case 4:
        D_8012E7C0.unk30 = 0;
        D_800E83E0[*D_8004A7C4] = 0;
        D_800E8060[*D_8004A7C4] = -1;
        D_800E4010[*D_8004A7C4] = 0.0f;
        func_800BB468(2, 0);
        func_800A7678(0x144);
        D_8012E7C0.unk3C = 1;
        D_800E8920[*D_8004A7C4] = 0;
        D_800E3210[*D_8004A7C4] = 18.f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 18.f;
        SET_ANIM(D_8022F218, func_800AA154);
        D_800E8060[*D_8004A7C4] = 0;
        D_8012E7C0.unk30++;
        break;
    case 5:
        func_80020C88(D_8012E7C0.unk44);
        func_800A7EB4();
        if (D_800E9FE0[*D_8004A7C4] != 0) {
            func_800B1900(D_800E9FE0[*D_8004A7C4]);
        }
        func_80227C88();
        func_800A7678(0x144);
        D_800E8920[*D_8004A7C4] = 0;
        D_800E6690[*D_8004A7C4] = -0.225f;
        D_800E6850[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = 15.0f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 15.0f;
        func_800A75B0(0, 5);
        func_80176398_ovl5();
        func_80224858();
        D_800D6B58 = 0xA0;
        D_800D6B54 = 1;
        D_800BE4F8 = 6;
        D_8012E7C0.unk3C = 0;
        SET_ANIM(D_8022F248, func_800AA018);
        while (D_800E8920[*D_8004A7C4] == 0) {
            func_8000B6BC(1);
        }
        D_800E6690[*D_8004A7C4] = 0.f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E3750[*D_8004A7C4] = 0.f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        break;
    case 7:
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk3C = 0;
        D_800E6690[*D_8004A7C4] = 0.25f;
        D_800E6850[*D_8004A7C4] = 18.0f;
        SET_ANIM(D_8022F278, func_800AA018);
        while (D_8012E7C0.unkEC == 0) {
            func_8000B6BC(1);
        }
        func_800BB468(2, 0);
        D_800E64D0[*D_8004A7C4] = 16.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 16.0f;
        D_800E3210[*D_8004A7C4] = 12.0f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 18.0f;
        D_800E8920[*D_8004A7C4] = 0;
        func_800AECC0(1.5f);
        func_800AED20(1.5f);
        func_800AED80(1.5f, 1);
        func_800AEDD0(1.5f, 1);
        func_800AED80(1.5f, 2);
        func_800AEDD0(1.5f, 2);
        D_8012E7C0.unk3C = 1;
        D_800E98E0[*D_8004A7C4] = 1;
        func_800A7678(0x144);
        SET_ANIM(D_8022F278, func_800AA018);
        func_8000B6BC(0x2D);
        D_8012E7C0.unk30++;
        break;
    }
    func_800AFA14();
}
