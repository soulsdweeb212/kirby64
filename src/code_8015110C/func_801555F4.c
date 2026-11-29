#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_8015C6D0;
extern s32 D_8015C6D8;
extern s32 D_8015C6DC;
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800B1F68(s32, void *);
void func_800B1434(void);
void func_80155890(void);
void func_80155C00(void);
void func_80155E6C(void);

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

void func_801555F4(s32 arg0) {
    D_8015C6D0 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 7;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = func_80155890;
    if (D_8015C6DC == 1) {
        func_8000B6BC(1);
        D_800DF150[*D_8004A7C4] = NULL;
        D_800DF150[*D_8004A7C4] = func_80155C00;
    }
    while (1) {
        if (D_800E9C60[*D_8004A7C4] != 0) {
            D_800E9E20[*D_8004A7C4] = 3;
            switch (D_8015C6DC) {
            case 0:
                D_800DF150[*D_8004A7C4] = NULL;
                D_800DF150[*D_8004A7C4] = func_80155890;
                break;
            case 1:
                D_800DF150[*D_8004A7C4] = NULL;
                D_800DF150[*D_8004A7C4] = func_80155C00;
                break;
            case 2:
                D_800DF150[*D_8004A7C4] = NULL;
                D_800DF150[*D_8004A7C4] = func_80155E6C;
                break;
            }
            D_800E9C60[*D_8004A7C4] = 0;
        }
        if (D_8015C6D8 != 0) {
            D_800DF150[*D_8004A7C4] = NULL;
            func_800AFA14();
        }
        func_8000B6BC(1);
    }
}
