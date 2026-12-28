#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_801DD924_ovl11(s32 arg0);
void func_801DCCC4_ovl11(void);
void func_801DCD70_ovl11(void);
void func_801DCDFC_ovl11(void);

void func_801DDDA8_ovl11(s32 arg0) {
    s32 temp_t0;
    s32 temp_v0;

    temp_v0 = D_800DDC50[*D_8004A7C4] + D_800E9560[*D_8004A7C4];
    if (D_800D7098[2] == 1 || D_800D7098[4] == 0) {
        D_800E9560[*D_8004A7C4] += 1;
        temp_v0--;
        D_800DDC50[*D_8004A7C4] = temp_v0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DD924_ovl11);
        return;
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E64D0[*D_8004A7C4] = D_800E64D0[D_800D7098[7]];
        D_800E6690[*D_8004A7C4] = D_800E6690[D_800D7098[7]];
        D_800E6850[*D_8004A7C4] = D_800E6850[D_800D7098[7]];
        D_800E9E20[*D_8004A7C4] = 0;
    }
    if (D_800D7098[4] == 0) {
        func_801DCDFC_ovl11();
    }
    if (D_800D7098[3] == 1 && D_800E9AA0[*D_8004A7C4] == 1) {
        func_801DCCC4_ovl11();
        func_801DCD70_ovl11();
    }
}
