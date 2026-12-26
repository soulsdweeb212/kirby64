#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9FE0[];
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_802063AC_ovl8(s32 arg0);

extern f32 D_8021DAB8;

void func_8020705C_ovl8(s32 arg0) {
    if (D_800E9FE0[*D_8004A7C4] == 0) {
        func_800A7678(0x256);
    }
    D_800E9FE0[*D_8004A7C4]++;
    if (D_800E9FE0[*D_8004A7C4] == 3) {
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8021DAB8;
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_802063AC_ovl8);
    } else {
        D_800E3210[*D_8004A7C4] = -(D_800E3210[*D_8004A7C4] * 0.5f);
        D_800E8920[*D_8004A7C4] = 0;
    }
}
