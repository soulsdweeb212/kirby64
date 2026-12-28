#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_8021BB80[2][2];
extern f32 D_8021BB90[];
extern f32 D_8021BBA0[];
s32 func_80018A44(s32);
void func_800AA154(s32);

void func_801D5850_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = func_80018A44(2);
    D_800E6850[*D_8004A7C4] = 6.0f;
    D_800E3C90[*D_8004A7C4] = 6.0f;
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0:
    case 1:
        D_800E9C60[*D_8004A7C4] += 2;
        do {
            D_800E64D0[*D_8004A7C4] = D_8021BB90[D_800E9C60[*D_8004A7C4]];
            D_800E6690[*D_8004A7C4] = D_8021BBA0[D_800E9C60[*D_8004A7C4]];
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[1][3 - D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[1][3 - D_800E9C60[*D_8004A7C4]]);
            D_800E64D0[*D_8004A7C4] = -D_8021BB90[D_800E9C60[*D_8004A7C4]];
            D_800E6690[*D_8004A7C4] = -D_8021BBA0[D_800E9C60[*D_8004A7C4]];
            func_800AA154(D_8021BB80[1][3 - D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[1][3 - D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
        } while (D_800DDC50[*D_8004A7C4] == 1);
        break;
    case 2:
    case 3:
        do {
            D_800E3210[*D_8004A7C4] = D_8021BB90[D_800E9C60[*D_8004A7C4]];
            D_800E3750[*D_8004A7C4] = D_8021BBA0[D_800E9C60[*D_8004A7C4]];
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][1 - D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][1 - D_800E9C60[*D_8004A7C4]]);
            D_800E3210[*D_8004A7C4] = -D_8021BB90[D_800E9C60[*D_8004A7C4]];
            D_800E3750[*D_8004A7C4] = -D_8021BBA0[D_800E9C60[*D_8004A7C4]];
            func_800AA154(D_8021BB80[0][1 - D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][1 - D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
            func_800AA154(D_8021BB80[0][D_800E9C60[*D_8004A7C4]]);
        } while (D_800DDC50[*D_8004A7C4] == 1);
        break;
    }
    D_800DDC50[*D_8004A7C4] = 2;
}
