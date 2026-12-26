#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_801FBB00_ovl8(s32 arg0);
extern f32 D_8021D994;

void func_801FBF50_ovl8(s32 arg0) {
    u8 *sp1C;
    s32 val;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (D_800E9AA0[*D_8004A7C4] == 0) {
        if (D_800DD8D0[*D_8004A7C4] >> 30) {
            D_800E9FE0[*D_8004A7C4] = 0;
            D_800EA1A0[*D_8004A7C4] = -1;
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_8021D994;
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FBB00_ovl8);
        }
    } else {
        D_800E9AA0[*D_8004A7C4]--;
        if (func_8019A9AC(-1.0f, 120.0f) == 3) {
            if (D_800DD8D0[*D_8004A7C4] >> 30) {
                D_800E9FE0[*D_8004A7C4] = 0;
                D_800EA1A0[*D_8004A7C4] = -1;
                D_800DDC50[*D_8004A7C4] = 3;
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FBB00_ovl8);
            }
        } else if (D_800E9FE0[*D_8004A7C4] != 0 && sp1C[0x3C] == 0 && (D_800DD8D0[*D_8004A7C4] >> 30)) {
            D_800DDC50[*D_8004A7C4] = 5;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801FBB00_ovl8);
        }
    }
}
