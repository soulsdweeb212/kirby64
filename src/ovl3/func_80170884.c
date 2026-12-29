#include "common.h"

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800AF27C(void);
void func_800AFBB4(s32, s32 *);
void func_800BB4E4(s32, s32, s32);
s32 func_8016FFC4(s32);
void func_80170098(s32, f32);
s32 func_80170584(s32, s32);
s32 func_8017068C(s32, s32);
s32 func_80172B10(s32, s32);
void func_80173804(s32, s32);
extern s32 *D_8004A7C4;
extern s32 *D_800DE350[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_80187BF4[][2];
extern s32 D_80187C14[][2];
extern s32 D_80187C34[][2];
extern s32 D_80187C54[][2];
extern s32 D_8018E478[][82];
extern s32 D_8018E998[];
extern u8 D_8018EB58[][82];
extern s32 D_8018ECA8[];
extern u8 D_8018ECD8;
#define I (*D_8004A7C4)

typedef struct { s32 a; s32 b; } S8;
void func_80170884(s32 arg0, S8 arg1) {
    s32 s1;
    s32 s6;
    s32 s2;
    s32 v;
    s32 sp5C;
    s32 *row;

    s1 = func_80172B10(arg0, D_8018E998[arg0]);
    func_800AA018(D_80187C14[arg1.a][0]);
    func_800AA018(D_80187C14[arg1.a][1]);
    sp5C = 0;
    for (s2 = 0; s2 < 0xF; s2++) {
        func_80170098(arg0, -((f32)D_800E9C60[I] * 450.0f / 15.0f));
        if (func_8016FFC4(func_80172B10(arg0, D_8018E998[arg0] - D_800E9C60[I])) != 0 && (f32)s2 < 4.0f) {
            D_800E2790[I] += 18.75f;
        }
        if (func_8016FFC4(s1) != 0 && (f32)s2 >= 11.0f) {
            D_800E2790[I] += -18.75f;
        }
        if (func_80170584(arg0, D_8018E998[arg0]) != 0 && s2 == 0xB) {
            if (s1 == 0x14 || s1 == 0xD || s1 == 0xE) {
                D_800E98E0[D_8018E478[arg0][D_8018E998[arg0]]] = 1;
                sp5C = 1;
                s6 = 0;
                D_8018EB58[arg0][D_8018E998[arg0]] = 1;
            } else {
                v = func_8017068C(arg0, D_8018E998[arg0]);
                if (v != 0x29A) {
                    D_800E9C60[v] = 1;
                    if (D_800E9FE0[v] != 0) {
                        s6 = 0;
                        sp5C = 1;
                    } else {
                        s6 = 1;
                        D_8018EB58[arg0][D_8018E998[arg0]] = 1;
                    }
                } else {
                    s6 = 1;
                    D_8018EB58[arg0][D_8018E998[arg0]] = 1;
                }
            }
        }
        if (s2 == 0xC && sp5C == 0) {
            s6 = func_80170584(arg0, D_8018E998[arg0]);
            if (s6 == 0) {
                switch (s1) {
                case 0xA:
                case 0x15:
                case 0x16:
                    row = D_8018E478[arg0];
                    if (s1 != 0xA) {
                        func_800A7678(0x262);
                    }
                    D_800E98E0[row[D_8018E998[arg0]]] = 1;
                    v = func_8017068C(arg0, D_8018E998[arg0]);
                    if (v != 0x29A) {
                        D_800E9C60[v] = 1;
                    }
                    break;
                case 0xC:
                    if (((f32 *)D_800DE350[D_8018E478[arg0][D_8018E998[arg0]]])[0x10] >= 112.0f) {
                        D_800E9AA0[D_8018E478[arg0][D_8018E998[arg0]]] = 1;
                    }
                    break;
                }
                func_800AA018(D_80187C34[arg1.a][0]);
                func_800AA018(D_80187C34[arg1.a][1]);
                if (D_8018ECD8 != 3) {
                    if (s1 == 0x15 || s1 == 0x16) {
                        v = func_800AEC08(8, 0, 0x70);
                        D_800E98E0[v] = 0xA;
                        D_800E9AA0[v] = arg0;
                    } else {
                        v = func_800AEC08(8, 0, 0x70);
                        D_800E98E0[v] = 9;
                        D_800E9AA0[v] = arg0;
                    }
                }
            }
        }
        func_8000B6BC(1);
    }
    if (func_8016FFC4(s1) != 0) {
        D_800E2790[I] = 0.0f;
    } else {
        D_800E2790[I] = 75.0f;
    }
    if (s6 != 0) {
        func_80173804(arg0, D_800E9C60[I]);
        func_8000B6BC(0);
        D_800E9E20[I] = 0;
    } else if (sp5C != 0) {
        if (D_8018ECA8[arg0] == 0) {
            func_800BB4E4(arg0, 6, 0x10);
        }
        func_800A7678(0xF1);
        func_80173804(arg0, D_800E9C60[I]);
        func_800AA018(D_80187C54[arg1.a][0]);
        func_800AA018(D_80187C54[arg1.a][1]);
        func_800AF27C();
        func_8000B6BC(0x14);
        func_800AFBB4(0, D_8004A7C4);
        func_8000B6BC(3);
        func_800AFBB4(1, D_8004A7C4);
    } else {
        row = D_8018E478[arg0];
        if (D_8018ECA8[arg0] == 0) {
            func_800BB4E4(arg0, 9, 0x1E);
        }
        if (D_8018ECD8 == 3) {
            v = func_800AEC08(8, 0, 0x70);
            D_800E98E0[v] = 9;
            D_800E9AA0[v] = arg0;
            D_800E3210[I] = -10.0f;
        }
        func_8000B6BC(0xF);
        if (D_8018ECD8 == 3) {
            D_800E3210[I] = 0.0f;
        }
        func_800AFBB4(0, D_8004A7C4);
        s2 = 0;
        D_8018E998[arg0] -= D_800E9C60[I];
        do {
            func_80170098(arg0, (f32)D_800E9C60[I] * 450.0f / 15.0f);
            func_8000B6BC(1);
            s2++;
        } while (s2 != 0xF);
        D_800E2950[I] = D_800E2950[row[D_8018E998[arg0]]];
        if (func_8016FFC4(func_80172B10(arg0, D_8018E998[arg0])) != 0) {
            D_800E2790[I] = 0.0f;
        } else {
            D_800E2790[I] = 75.0f;
        }
        func_800AFBB4(1, D_8004A7C4);
        D_800E9E20[I] = 0;
    }
    func_800AA018(D_80187BF4[arg1.a][0]);
    func_800AA018(D_80187BF4[arg1.a][1]);
    D_800E9C60[I] = 0;
}
