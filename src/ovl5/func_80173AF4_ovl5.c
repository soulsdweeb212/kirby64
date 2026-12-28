#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 *D_800DFBD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_8012E7F0;
extern s32 D_8012E804;
extern s32 D_801910AC;
extern s32 D_801930CC;
extern u16 D_80196C9C;
extern f32 D_80197430;

void func_8011E0E8(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u16 *);
void func_80153984_ovl5(void);
void func_8015449C_ovl5(s32 *, s32);
void func_8016854C_ovl5(s32 *, s32, s32);

void func_80173AF4_ovl5(s32 arg0) {
    u16 sp1C[2];

    sp1C[0] = D_80196C9C;
    if ((D_8012E7F0 == 0) && (D_8012E804 == 0) && (D_800E8920[*D_8004A7C4] != 0)) {
        func_8015449C_ovl5(&D_801930CC, 0);
    }
    func_80153984_ovl5();
    if (func_80151E94_ovl5(sp1C) != 0) {
        func_8011E0E8();
    }
    if (D_8012E7F0 == 0) {
        if (D_8012E804 == 0) {
            if (D_800E8920[*D_8004A7C4] != 0) {
                func_8016854C_ovl5(&D_801910AC, D_800DFBD0[*D_8004A7C4][7], 0x3F800000);
            }
        }
    } else {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_80197430;
        if (D_800D6FE8 & 0x400) {
            func_80122F6C(9, 0xE);
            return;
        }
        if (D_800E8920[*D_8004A7C4] != 0) {
            func_80122F6C(0, 1);
            return;
        }
        func_80122F6C(6, 6);
    }
}
