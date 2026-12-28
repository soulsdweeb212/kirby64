#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
void func_800B1EC8(s32, void *);
s32 func_801FCA8C_ovl8(s32);
void func_801FBB00_ovl8(s32 arg0);
extern f32 D_8021D9A0;

void func_801FC820_ovl8(s32 arg0) {
    s32 v;

    v = D_800E9AA0[*D_8004A7C4];
    if (v == 0) {
        if ((D_800DD8D0[*D_8004A7C4] >> 30) && func_801FCA8C_ovl8(v) == 0) {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_8021D9A0;
            D_800E9FE0[*D_8004A7C4] = 0;
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FBB00_ovl8);
        }
    } else {
        D_800E9AA0[*D_8004A7C4] = v - 1;
    }
}
