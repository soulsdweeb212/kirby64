#include "common.h"

void pad_8015DFC8(s32 *p) {
    p[0] = 0;
}

typedef struct { s32 a; u32 b; } Pair;
typedef struct { s32 f0; u8 f4; u8 f5; u8 f6; u8 f7; u8 f8; } E;

void func_8000B6BC(s32);
void func_8000C0AC(s32);
void func_8000E324(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
s32 func_800AA934(s32);
s32 func_800AF230(void);
void func_800AF27C(void);
void func_800BB4E4(s32, s32, s32);
void func_8015D2A8(s32, s32, s32);
void func_8015D458(s32, s32);
void func_8015D62C(s32, s32);
void func_8015D864(s32, s32);
void func_8015DA24(s32, s32);
void func_8015E850(void);

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 D_8018662C[];
extern s32 D_8018663C[];
extern s32 D_8018664C[][2];
extern s32 D_80186650[][2];
extern s32 D_8018670C[][2];
extern s32 D_8018672C[][2];
extern s32 D_8018674C[][2];
extern s32 D_80186750[][2];
extern s32 D_8018676C[][2];
extern s32 D_80186770[][2];
extern s32 D_8018678C[][2];
extern s32 D_80186790[][2];
extern f32 D_8018680C[];
extern s32 D_8018E030[];
extern Pair D_8018E1E8[];
extern u8 D_8018E224[];
extern E D_8018E228[];

void func_8015DFC8(s32 arg0, s32 arg1) {
    s32 pad;
    Pair sp5C;

    D_8018E030[arg1] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 5;
    D_800E9AA0[*D_8004A7C4] = arg1;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0;
    if (D_8018E224[arg1] != 4) {
        D_8018E228[arg1].f0 = 5;
        D_8018E228[arg1].f4 = 0;
    }
    sp5C = D_8018E1E8[arg1];
    D_800DF150[*D_8004A7C4] = func_8015E850;
    func_800A9864(D_8018662C[sp5C.a], 99999, 0x10);
    if (sp5C.a == 1) {
        D_800E4550[*D_8004A7C4] = 0.85f;
        D_800E4710[*D_8004A7C4] = 0.85f;
        D_800E48D0[*D_8004A7C4] = 0.85f;
    }
    func_800A9F98(D_8018663C[sp5C.a], sp5C.b);
    if (sp5C.b == 0) {
        func_8000E324(arg0);
    }
    func_8000C0AC(arg0);
    D_800E25D0[*D_8004A7C4] = D_8018680C[arg1];
    D_800E2790[*D_8004A7C4] = 0;
    D_800E2950[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    while (1) {
        if (D_800EA520[*D_8004A7C4] != 3) {
            D_800E41D0[*D_8004A7C4] = 0.0f;
        }
        switch (D_800EA520[*D_8004A7C4]) {
        case 0:
            if (func_800AA934(D_8018664C[sp5C.a][0]) == 0) {
                func_800AA018(D_8018664C[sp5C.a][0]);
                if (D_80186650[sp5C.a][0] != 0) {
                    func_800AA018(D_80186650[sp5C.a][0]);
                }
            }
            break;
        case 2:
            if (func_800AA934(D_8018670C[sp5C.a][0]) == 0 && func_800AA934(D_8018672C[sp5C.a][0]) == 0) {
                func_800AA018(D_8018670C[sp5C.a][0]);
                func_800AA018(D_8018670C[sp5C.a][1]);
            }
            if (func_800AA934(D_8018670C[sp5C.a][0]) != 0 && func_800AF230() != 0) {
                func_800AA018(D_8018672C[sp5C.a][0]);
                func_800AA018(D_8018672C[sp5C.a][1]);
            }
            break;
        case 4:
            func_800A7678(0x22E);
            D_800DF150[*D_8004A7C4] = NULL;
            func_8015D2A8(arg0, arg1, 1);
            D_800DF150[*D_8004A7C4] = func_8015E850;
            if (D_800EA520[*D_8004A7C4] != 4) {
                continue;
            }
            D_800EA520[*D_8004A7C4] = 0;
            D_800E98E0[*D_8004A7C4] = 4;
            break;
        case 5:
            D_800DF150[*D_8004A7C4] = NULL;
            func_8015D2A8(arg0, arg1, 0);
            if (D_800EA520[*D_8004A7C4] != 5) {
                D_800DF150[*D_8004A7C4] = func_8015E850;
                continue;
            }
            D_800EA520[*D_8004A7C4] = 6;
        case 6:
            func_8015D458(arg0, arg1);
            D_800DF150[*D_8004A7C4] = func_8015E850;
            if (D_800EA520[*D_8004A7C4] != 6) {
                continue;
            }
            D_800EA520[*D_8004A7C4] = 0;
            break;
        case 7:
            D_800DF150[*D_8004A7C4] = NULL;
            func_8015D62C(arg0, arg1);
            D_800DF150[*D_8004A7C4] = func_8015E850;
            if (D_800EA520[*D_8004A7C4] != 7) {
                continue;
            }
            D_800EA520[*D_8004A7C4] = 0;
            break;
        case 1:
            if (D_800E9C60[*D_8004A7C4] == 1) {
                if (func_800AA934(D_8018676C[sp5C.a][0]) == 0) {
                    func_800AA018(D_8018676C[sp5C.a][0]);
                    func_800AA018(D_80186770[sp5C.a][0]);
                }
            } else if (D_800E9C60[*D_8004A7C4] == 2) {
                if (func_800AA934(D_8018674C[sp5C.a][0]) == 0) {
                    func_800AA018(D_8018674C[sp5C.a][0]);
                    func_800AA018(D_80186750[sp5C.a][0]);
                }
            }
            break;
        case 3:
            if (func_800AA934(D_8018672C[sp5C.a][0]) == 0) {
                func_800AA018(D_8018672C[sp5C.a][0]);
                func_800AA018(D_8018672C[sp5C.a][1]);
            }
            if (D_800E9C60[*D_8004A7C4] == 1) {
                D_800E41D0[*D_8004A7C4] = -0.34906587f;
            } else if (D_800E9C60[*D_8004A7C4] == 2) {
                D_800E41D0[*D_8004A7C4] = 0.34906587f;
            }
            break;
        case 12:
            func_800AA018(D_8018678C[sp5C.a][0]);
            func_800AA018(D_80186790[sp5C.a][0]);
            while (func_800AF230() == 0) {
                if (D_800EA520[*D_8004A7C4] != 12) {
                    break;
                }
                func_8000B6BC(1);
            }
            if (D_800EA520[*D_8004A7C4] != 12) {
                continue;
            }
            D_800EA520[*D_8004A7C4] = 0;
            break;
        case 11:
            if (D_8018E224[arg1] == 4) {
                func_800BB4E4(arg1, 4, 0x28);
            }
            func_8015D864(arg0, arg1);
            break;
        case 8:
            func_8015DA24(arg0, arg1);
            continue;
        case 13:
            while (1) {
                func_800AA018(D_8018678C[sp5C.a][0]);
                func_800AA018(D_80186790[sp5C.a][0]);
                func_800AF27C();
            }
        }
        func_8000B6BC(1);
    }
}
