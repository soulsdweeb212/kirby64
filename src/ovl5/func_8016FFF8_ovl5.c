#include "common.h"

typedef struct {
    u8 b[3];
} Bytes3;

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 padB[0xC];
    u8 unk17;
    u8 pad18[0x18];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x124];
    void *unk15C;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800D6F10;
extern s32 D_800D6FAC;
extern u16 D_800D6FE8[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80190358;
extern Bytes3 D_80196C84;
extern u16 D_8012BCA0;

void func_8011CF58(void);
s32 func_801217B8(void);
s32 func_80122460(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);

void func_8016FFF8_ovl5(void *arg0) {
    Bytes3 sp24;

    sp24 = D_80196C84;
    func_80153984_ovl5();
    if (func_80151E94_ovl5(sp24.b) != 0) {
        D_800D6F10 = 0;
        D_8012E7C0.unkA = 0;
        D_8012E7C0.unk15C = &D_80190358;
        return;
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        if (D_800E98E0[*D_8004A7C4] == 0x12) {
            func_8011CF58();
            func_801217B8();
            return;
        }
        D_800D6F10 = 0;
        D_8012E7C0.unkA = 0;
        D_8012E7C0.unk15C = &D_80190358;
        func_80122F6C(6, 6);
        return;
    }
    if (D_8012E7C0.unk30 != 0 || D_8012E7C0.unk17 != 0) {
        D_800D6F10 = 0;
        D_8012E7C0.unk15C = &D_80190358;
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
        }
        func_80122F6C(0, 1);
        return;
    }
    if (D_800D6FAC == 0 && D_800E9720[*D_8004A7C4] == 0 && func_80122460() != 0 && (D_800D6FE8[0] & 0x400) && D_8012E7C0.unk4 == 0) {
        D_800D6F10 = 0;
        D_8012E7C0.unkA = 0;
        D_8012BCA0 &= 7;
        func_80122F6C(10, 13);
        return;
    }
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        if (D_8012E7C0.unk17 == 0 && (D_800D6FE8[1] & 0x4000)) {
            D_8012E7C0.unkA = 1;
        }
    } else if ((D_800D6FE8[0] & 0x400) && (D_800D6FE8[1] & 0x8000)) {
        D_8012E7C0.unkA = 2;
    }
    if (!(D_8012E7C0.unk34 & 1) && D_8012E7C0.unkA == 2) {
        D_800D6F10 = 0;
        D_8012E7C0.unkA = 0;
        func_80122F6C(0x19, 0xF);
    }
    if (D_800E9720[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4]--;
    }
}
