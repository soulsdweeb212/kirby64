#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
extern u16 D_80196D6C;

void func_800A7678(s32);
s32 func_801210FC(void);
void func_80122F6C(s32, s32);
void func_80122FB0(s32);
s32 func_80151E94_ovl5(u16 *);
s32 func_80153984_ovl5(void);
s32 func_80179060_ovl5(f32);

void func_80177FB4_ovl5(s32 arg0) {
    u16 sp24[2];

    sp24[0] = D_80196D6C;
    func_80153984_ovl5();
    if ((D_8012E7C0[0xB] == 1) || (D_8012E7C0[0xB] == 2)) {
        return;
    }
    if (D_800D6B54 != 0) {
        func_80122F6C(6, 6);
        return;
    }
    if (func_80151E94_ovl5(sp24) != 0) {
        return;
    }
    if (D_800D6FE8 & 0x300) {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
        if (func_801210FC() != 0) {
            D_800E6850[*D_8004A7C4] = 4.05f;
        } else {
            D_800E6850[*D_8004A7C4] = 1.5f;
        }
    } else {
        D_800E6850[*D_8004A7C4] = 2.35f;
    }
    if ((D_8012E7C0[0x17] != 0) || (D_8012E7C0[0xB] == 4) || (D_8012E7C0[0xB] == 3)) {
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            func_800A7678(0x149);
            func_80122F6C(7, 7);
            return;
        }
        func_80122F6C(6, 6);
        return;
    }
    if (D_800E8920[*D_8004A7C4] != 0) {
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        if (!(D_800D6FE8 & 0x300)) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            func_800A7678(0x149);
            func_80122F6C(7, 7);
            return;
        }
        func_80122F6C(1, 3);
        func_80122FB0(1);
        return;
    }
    if (func_80179060_ovl5(40.0f) != 0) {
        func_80122F6C(0x17, 0x1B);
    }
}
