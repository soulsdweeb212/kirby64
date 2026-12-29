#include "common.h"

typedef struct {
    s32 anim;
    s32 unk4;
    s32 a1;
    s32 b1;
    s32 a2;
    s32 b2;
} AnimEntry;

typedef struct {
    u8 pad0[0x17];
    s8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    u8 pad40[0x44 - 0x40];
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x58 - 0x54];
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
} Boss;

extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern s32 D_800D6B54;
extern s32 D_800D6B58;
extern s32 D_800D71F8;
extern s32 D_800DDC50[];
extern s32 D_800DDC54;
extern s32 D_800DDC58;
extern s32 D_800DDE10[];
extern s32 D_800DDFD0[];
extern s32 D_800DE890[];
extern void *D_800E0490[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern u32 D_800E8060[];
extern u32 D_800E8220[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E98E4;
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern s32 D_800EC2E0[];
extern s32 D_800EC4A0[];
extern Boss D_8012E7C0;
extern s32 D_80129138;
extern s32 D_8012913C;
extern u8 D_8019257C[];
extern u8 D_8019304C[];
extern AnimEntry D_8022F2A8[];
extern AnimEntry D_8022F2F0[];
extern AnimEntry D_8022F320[];
extern AnimEntry D_8022F338[];
extern AnimEntry D_8022F350[];
extern AnimEntry D_8022F380[];
extern AnimEntry D_8022F398[];
extern AnimEntry D_8022F3C8[];

void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_80020C88(void);
void func_800A75B0(s32, s32);
void func_800A7678(s32);
void func_800A7EB4(void);
s32 func_800A8234(s32, s32, s32);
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
void func_800FBE1C(void);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
void func_80152348_ovl5(f32);
void func_80176398_ovl5(void);
void func_80224858(void);
void func_80227A38(s32);
void func_80227C88(void);

#define SETANIM(tbl, fn)                                 \
    D_800EC2E0[1] = tbl[D_8012E7C0.unk3C].a1;            \
    D_800EC4A0[1] = tbl[D_8012E7C0.unk3C].b1;            \
    D_800EC2E0[2] = tbl[D_8012E7C0.unk3C].a2;            \
    D_800EC4A0[2] = tbl[D_8012E7C0.unk3C].b2;            \
    fn(tbl[D_8012E7C0.unk3C].anim)

void func_802248C0(s32 arg0) {
    s32 v;

    if (D_8012E7C0.unk44 == -1) {
        D_800E9FE0[*D_8004A7C4] = 0;
        D_800DDE10[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE890[*D_8004A7C4], func_80227A38);
        func_8011CF58();
        D_800DDFD0[*D_8004A7C4] = 1;
        D_8012E7C0.unk15C = D_8019257C;
        D_8012E7C0.unk154 = 5;
        D_800E0490[*D_8004A7C4] = D_8019304C;
        func_80152348_ovl5(20.0f);
        func_800A9760(0x20065);
        D_8012E7C0.unk154 = 1;
        func_800AEC08(0x13, 1, 2);
        D_800E98E4 = 0;
        D_800DDC54 = 1;
        D_800E8220[1] = 1;
        func_800AEC08(0x13, 2, 3);
        D_800DDC58 = 0;
        D_800E8220[2] = 1;
        D_800E64D0[*D_8004A7C4] = 0.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 0.0f;
        D_800EC2E0[2] = D_800EC2E0[1] = -1;
        D_8012E7C0.unk44 = 6;
        D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk44;
        D_800E8060[*D_8004A7C4] = 0;
        D_8012E7C0.unk48 = 0;
        D_8012E7C0.unk4C = func_800A8234(2, 1, 0x61);
        D_8012E7C0.unk50 = func_800A8234(2, 1, 0x61);
    }
    switch (D_8012E7C0.unk44) {
    case 6:
        D_800D71F8 = func_800AEC08(0x13, 0x3C, 0x4A);
        D_800DDC50[D_800D71F8] = 5;
        func_800A7678(0x1F3);
        D_8012E7C0.unk3C = 0;
        SETANIM(D_8022F398, func_800AA018);
        D_800E64D0[*D_8004A7C4] = 6.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 6.0f;
        while (1) {
            if (D_800E5F90[*D_8004A7C4] == 5 && 0.2f <= D_800E6BD0[*D_8004A7C4]) {
                break;
            }
            func_8000B6BC(1);
        }
        func_800A7678(0x214);
        func_800FBE1C();
        func_800FA414(3);
        D_8012E7C0.unk3C = 1;
        SETANIM(D_8022F398, func_800AA018);
        func_800AF27C();
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk17 = 0;
        D_8012E7C0.unk44 = 0;
        break;
    case 0:
        D_800E9AA0[*D_8004A7C4] = -1;
        while (1) {
        retry:
            if (D_800E6850[*D_8004A7C4] > 6.0f) {
                D_8012E7C0.unk3C = func_80018A44(2);
                if (D_8012E7C0.unk3C == D_800E9AA0[*D_8004A7C4]) {
                    goto retry;
                }
                D_800E9AA0[*D_8004A7C4] = D_8012E7C0.unk3C;
            } else {
                D_8012E7C0.unk3C = 0;
            }
            SETANIM(D_8022F2A8, func_800AA154);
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
        SETANIM(D_8022F2F0, func_800AA018);
        while (D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        D_8012E7C0.unkD2++;
        D_8012E7C0.unk3C = 1;
        SETANIM(D_8022F2F0, func_800AA154);
        D_8012E7C0.unk44 = 2;
        D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk44;
    case 2:
        D_800E3750[*D_8004A7C4] = -1.2258313f;
        D_800E3C90[*D_8004A7C4] = 18.0f;
        if (D_800E4010[*D_8004A7C4] > 0.0f && 0.7853982f <= D_800E4010[*D_8004A7C4]) {
            break;
        }
        D_800EC2E0[1] = D_8022F320[0].a1;
        D_800EC4A0[1] = D_8022F320[0].b1;
        D_800EC2E0[2] = D_8022F320[0].a2;
        D_800EC4A0[2] = D_8022F320[0].b2;
        func_800AA018(D_8022F320[0].anim);
        break;
    case 3:
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk3C = 0;
        func_800A7678(0x148);
        SETANIM(D_8022F338, func_800AA154);
        D_8012E7C0.unk30++;
        break;
    case 4:
        D_8012E7C0.unk30 = 0;
        D_800E83E0[*D_8004A7C4] = 0;
        D_800E8060[*D_8004A7C4] = -1;
        D_800E4010[*D_8004A7C4] = 0.0f;
        func_800BB468(2, 0);
        func_800A7678(0x147);
        D_8012E7C0.unk3C = 1;
        D_800E8920[*D_8004A7C4] = 0;
        D_800E3210[*D_8004A7C4] = 18.f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 18.f;
        SETANIM(D_8022F350, func_800AA154);
        D_800E8060[*D_8004A7C4] = 0;
        D_8012E7C0.unk30++;
        break;
    case 5:
        func_80020C88();
        func_800A7EB4();
        if (D_800E9FE0[*D_8004A7C4] != 0) {
            func_800B1900(D_800E9FE0[*D_8004A7C4]);
        }
        func_80227C88();
        func_800A7678(0x147);
        D_800E8920[*D_8004A7C4] = 0;
        D_800E6690[*D_8004A7C4] = -0.225f;
        D_800E6850[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = 15.f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 15.f;
        func_800A75B0(0, 5);
        func_80176398_ovl5();
        func_80224858();
        D_800D6B58 = 0xA0;
        D_800D6B54 = 1;
        D_800BE4F8 = 6;
        D_8012E7C0.unk3C = 0;
        SETANIM(D_8022F380, func_800AA018);
        while (D_800E8920[*D_8004A7C4] == 0) {
            func_8000B6BC(1);
        }
        D_800E6690[*D_8004A7C4] = 0.00f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E3750[*D_8004A7C4] = 0.00f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        break;
    case 7:
        D_8012E7C0.unk30 = 0;
        D_8012E7C0.unk3C = 0;
        SETANIM(D_8022F3C8, func_800AA018);
        while (D_8012E7C0.unkEC == 0) {
            if (D_800E8920[*D_8004A7C4] != 0 && D_8012E7C0.unk58 == 0) {
                func_8011DC04(0x146);
            }
            func_8000B6BC(1);
        }
        v = func_800AEC08(0x13, 0x3C, 0x4A);
        D_800DDC50[v] = 6;
        D_800E2790[v] = D_800E2790[*D_8004A7C4];
        func_800FA414(2);
        D_8012913C = v;
        D_80129138 = D_8012913C;
        D_800E6690[*D_8004A7C4] = 0.00f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        if (D_8012E7C0.unk58 != 0) {
            func_8011DC5C();
        }
        func_800BB468(2, 0);
        func_800AECC0(1.5f);
        func_800AED20(1.5f);
        func_800AED80(1.5f, 1);
        func_800AEDD0(1.5f, 1);
        func_800AED80(1.5f, 2);
        func_800AEDD0(1.5f, 2);
        func_800A7678(0x147);
        D_8012E7C0.unk3C = 1;
        SETANIM(D_8022F3C8, func_800AA018);
        func_8000B6BC(0x28);
        D_8012E7C0.unk30++;
        break;
    }
    func_800AFA14();
}
