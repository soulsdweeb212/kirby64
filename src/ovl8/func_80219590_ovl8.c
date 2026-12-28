#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800EA520[];
void func_800B1EC8(s32, void *);
void func_80218B00_ovl8(s32 arg0);

extern f32 D_8021DE94;

void func_80219590_ovl8(s32 arg0) {
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DE94;
    if (D_800EA520[*D_8004A7C4] != 0) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80218B00_ovl8);
    }
}
