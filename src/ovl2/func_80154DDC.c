#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B80;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern s32 D_8015C694;
extern s32 D_8015C698;
extern s32 D_8015C6A0;
extern s32 D_8015A8A0[];
extern s32 D_8015A8B8[][2];

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_80152E38(s32);
void func_8015306C(void);
void func_801533A8(s32);
void func_80153AEC(void);
void func_80153C78(void);
void func_801543C8(void);
void func_801548BC(void);

void func_80154DDC(s32 arg0) {
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0:
        break;
    case 1:
        func_80153AEC();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        func_801533A8(D_800E9AA0[*D_8004A7C4] - 2);
        break;
    case 8:
    case 9:
    case 10:
    case 11:
        func_80152E38(D_800E9AA0[*D_8004A7C4] - 8);
        break;
    case 12:
        func_8015306C();
        break;
    case 15:
        func_80153C78();
        break;
    case 13:
        func_801543C8();
        break;
    case 14:
        func_801548BC();
        break;
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = 0.0f;
    D_8015C694 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = D_800D6B9C;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800A9864(D_8015A8A0[D_800D6B98], 0x1869F, 0x10);
    if (D_8015A8B8[D_800D6B98][0] != 0) {
        func_800AA018(D_8015A8B8[D_800D6B98][0]);
    }
    if (D_8015A8B8[D_800D6B98][1] != 0) {
        func_800AA018(D_8015A8B8[D_800D6B98][1]);
    }
    if (D_800D6B80 != 0) {
        func_8000B6BC(0x14);
        D_800D6B80 = 0;
        D_800E9AA0[D_8015C698] = 0x1F;
        func_8000B6BC(0xA);
        func_8000B6BC(0xF);
        func_8000B6BC(5);
        D_800E9FE0[D_8015C698] = D_800D6B9C + 1;
        D_800E98E0[D_8015C6A0] = 1;
    }
    func_800AFA14();
}
