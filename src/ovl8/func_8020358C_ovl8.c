#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_802033B0_ovl8(s32 arg0);

extern f32 D_8021DA58;
extern f32 D_8021DA5C;

void func_8020358C_ovl8(void) {
    if (D_800E83E0[*D_8004A7C4] == 0xA) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802033B0_ovl8);
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8021DA58;
        D_800E9AA0[*D_8004A7C4] = 1;
    } else if (D_800E6A10[*D_8004A7C4] == D_800E6A10[0]) {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802033B0_ovl8);
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8021DA5C;
        D_800E9AA0[*D_8004A7C4] = 2;
    }
}
