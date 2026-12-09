#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_800EA6E0[];
extern s32 D_800EA8A0[];
extern s32 D_800EAA60[];
void func_8015CE74(s32);
void func_80162C68(s32);
void func_80160AF8(s32, s32);
void func_80160E6C(s32, s32);
void func_801611A8(s32, s32);
void func_8015DFC8(s32, s32);
void func_80163CC0(s32, s32);
void func_80162CCC(s32);
void func_80164490(s32);
void func_8016179C(s32);
void func_80161B4C(s32, s32);
void func_80162B1C(s32, s32, s32, s32);
void func_80164A34(s32);

void func_8015CD00(s32 arg0) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1:
        func_8015CE74(arg0);
        break;
    case 11:
        func_80162C68(arg0);
        break;
    case 3:
        func_80160AF8(arg0, D_800E9AA0[*D_8004A7C4]);
        break;
    case 4:
        func_80160E6C(arg0, D_800E9AA0[*D_8004A7C4]);
        break;
    case 5:
        func_801611A8(arg0, D_800E9AA0[*D_8004A7C4]);
        break;
    case 2:
        func_8015DFC8(arg0, D_800E9AA0[*D_8004A7C4]);
        break;
    case 7:
        func_80163CC0(arg0, D_800E9AA0[*D_8004A7C4]);
        break;
    case 6:
        func_80162CCC(arg0);
        break;
    case 8:
        func_80164490(arg0);
        break;
    case 9:
        func_8016179C(arg0);
        break;
    case 10:
        func_80161B4C(arg0, D_800E9E20[*D_8004A7C4]);
        break;
    case 12:
        func_80162B1C(arg0, D_800EA6E0[*D_8004A7C4], D_800EA8A0[*D_8004A7C4], D_800EAA60[*D_8004A7C4]);
        break;
    case 0:
        func_80164A34(arg0);
        break;
    }
}
