#include "common.h"

typedef struct { char p[0x10]; s32 x10; } B3C;
typedef struct { char p[0x3C]; B3C *u3C; } A0;
typedef struct { char p[0x14]; void *u14; } Ob;
typedef struct { s32 a, b; } Pair;

extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern void *D_800DE350[];
extern s32 D_800DEF90[], D_800DF150[], D_800E0490[];
extern Ob *D_800DFBD0[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EA520[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[];
extern f32 D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[], D_800E41D0[];
extern s32 D_801F47C0, D_801F47C4, D_801F47C8, D_801F47CC, D_801F47D0, D_801F47D4, D_801F47D8, D_801F47DC;
extern s32 D_801F47E8, D_801F47EC, D_801F47F0, D_801F47F4, D_801F4808, D_801F480C;
extern Pair D_801F47F8[];
extern Pair D_801F4800, D_801F4810;
extern s32 D_801F4D6C, D_801F4D70, D_801F4D74, D_801F4D78, D_801F4D7C, D_801F4D80;
extern s32 D_801F4858;
extern s32 D_801F4D60;
static s32 D_801F4D68[7];
extern f32 D_801F4D88[];
extern s32 D_801F4D98;

void func_800B4924(void);
void func_801F0DD0(void);
void func_8000B6BC(s32);
f32 func_8001870C(f32, f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);
s32 func_800AEC08(s32, s32, s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800AFBB4(s32, void *);
void func_800B2340(f32 *, void *, s32);
s32 func_800B9FE0(s32);
void func_800BBFE0(f32);
void func_800BC240(s32);
void func_800BC258(s32);
void func_800F8E6C(A0 *);
void func_800F90C0(s32, s32 *);
s32 func_800FF144(void);
void func_800FF1CC(s32);
void func_8011C8F8(void);
void func_801F0014(s32);
s32 func_801F0EC8(A0 *);
s32 func_801F2074(s32);

void func_801F0050(A0 *arg0) {
    s32 x;
    f32 sp78[3];
    f32 sp6C[3];
    f32 f1;
    f32 step;
    f32 h;
    s32 y;
    f32 g;
    f32 f2;
    s32 i;
    s32 sel;
    s32 *a3;
    Pair *p;
    s32 s;
    s32 k;
    s32 z;

    for (z = 0; z < 7; z++) {
        D_801F4D68[z] = 0;
    }
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    func_8011C8F8();
    func_800F8E6C(arg0);
    D_800DEF90[*D_8004A7C4] = (s32)func_800B4924;
    D_800DF150[*D_8004A7C4] = (s32)func_801F0DD0;
    func_800F90C0(*D_8004A7C4, &D_801F4D98);
    func_800A9864(0x300B8, 0x2C, 0x10);
    D_800E0490[*D_8004A7C4] = D_801F4858;
    k = func_800FF144();
    D_800EA520[*D_8004A7C4] = k;
    func_801F0014(k);
    func_800AA018(D_801F47C0);
    if (D_801F47C4 != 0) {
        func_800AA018(D_801F47C4);
    }
    D_800E41D0[*D_8004A7C4] = 1.5707964f;
    D_800E3050[*D_8004A7C4] = 5.0f;
    func_8000B6BC(2);
    while (1) {
        func_800B2340(sp78, D_800DFBD0[D_801F4D60]->u14, D_801F4D60);
        func_800B2340(sp6C, arg0->u3C, 0xFFFF);
        if (sp78[0] < sp6C[0]) {
            D_800E3590[*D_8004A7C4] = 0.0f;
            D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
            D_800E3AD0[*D_8004A7C4] = 65535.0f;
            func_800AA608(arg0->u3C->x10, D_801F47C8, 0.0f, 0x300B8, 6.0f);
            func_800AA018(D_801F47C8);
            if (D_801F47CC != 0) {
                func_800AA018(D_801F47CC);
            }
            D_800E9C60[*D_8004A7C4] = 1;
            break;
        }
        func_8000B6BC(1);
    }
    f1 = 0.0f;
    while (1) {
        if (D_800E98E0[*D_8004A7C4] != 0) {
            break;
        }
        f1 += 6.0f;
        if (f1 > 360.0f) {
            f1 -= 360.0f;
        }
        D_800E41D0[*D_8004A7C4] = (func_8002D6E0(f1 * 3.1415927f / 180.0f) * 45.0f + 90.0f) * 3.1415927f / 180.0f;
        func_8000B6BC(1);
    }
    D_800E9C60[*D_8004A7C4] = 2;
    g = 0.0f;
    f2 = 0.0f;
    func_800AA608(arg0->u3C->x10, D_801F47D0, 0.0f, 0x300B8, 6.0f);
    func_800AA018(D_801F47D0);
    if (D_801F47D4 != 0) {
        func_800AA018(D_801F47D4);
    }
    while (1) {
        if (D_800E9AA0[*D_8004A7C4] != 0) {
            break;
        }
        f2 += 9.0f;
        if (f2 > 360.0f) {
            f2 -= 360.0f;
        }
        g = ((func_8002D6E0((f2 - 90.0f) * 3.1415927f / 180.0f) + 1.2f) / 2.2f) * 5.6f;
        func_8000B6BC(1);
    }
    D_800E9C60[*D_8004A7C4] = 3;
    func_800A7678(0xF7);
    D_800E3050[*D_8004A7C4] = func_80035810(D_800E41D0[*D_8004A7C4] - 1.5707964f) * g;
    D_800E3210[*D_8004A7C4] = 17.0f;
    D_800E3750[*D_8004A7C4] = -0.980665f;
    D_800E3C90[*D_8004A7C4] = 17.0f;
    D_800E33D0[*D_8004A7C4] = -(func_8002D6E0(D_800E41D0[*D_8004A7C4] - 1.5707964f) * g);
    func_800AA018(D_801F47D8);
    if (D_801F47DC != 0) {
        func_800AA018(D_801F47DC);
    }
    while (1) {
        if (D_800E3750[*D_8004A7C4] < 0.0f) {
            func_800AA608(arg0->u3C->x10, D_801F47D8, 0.0f, 0x300B8, 3.0f);
            func_800AA018(D_801F47D8);
            if (D_801F47DC != 0) {
                func_800AA018(D_801F47DC);
            }
            func_800AF27C();
            break;
        }
        func_8000B6BC(1);
    }
    D_800E9C60[*D_8004A7C4] = 4;
    func_800AA018(D_801F47E8);
    if (D_801F47EC != 0) {
        func_800AA018(D_801F47EC);
    }
    while (1) {
        if (D_800E9E20[*D_8004A7C4] == 0) {
            sel = func_801F0EC8(arg0);
            if (sel != 8) {
                a3 = &D_801F4D68[sel];
                func_800FF1CC(D_800EA520[*a3]);
                func_800AFBB4(0, D_800DE350[*a3]);
                func_800A7678(0xCA);
                D_800E9E20[*D_8004A7C4] = 1;
            }
        }
        if (D_800E2790[*D_8004A7C4] < 0.0f) {
            D_800E2790[*D_8004A7C4] = 0.0f;
            D_800E3590[*D_8004A7C4] = 0.0f;
            D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4];
            D_800E3AD0[*D_8004A7C4] = 65535.0f;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            D_800E33D0[*D_8004A7C4] = 0.0f;
            D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3E50[*D_8004A7C4] = 65535.0f;
            D_800E9C60[*D_8004A7C4] = 5;
            func_800AA018(D_801F47F0);
            if (D_801F47F4 != 0) {
                func_800AA018(D_801F47F4);
            }
            func_800AF27C();
            break;
        }
        func_8000B6BC(1);
    }
    D_800E9C60[*D_8004A7C4] = 6;
    h = func_8001870C(D_801F4D88[0] - D_800E25D0[*D_8004A7C4], D_801F4D88[2] - D_800E2950[*D_8004A7C4]);
    if (D_800E9E20[*D_8004A7C4] == 0) {
        h += 0.69813174f;
    }
    step = (h - D_800E41D0[*D_8004A7C4]) / 5.0f;
    for (i = 0; i != 5; i++) {
        D_800E41D0[*D_8004A7C4] += step;
        func_8000B6BC(1);
    }
    if (D_800E9E20[*D_8004A7C4] != 0) {
        a3 = &D_801F4D68[sel];
        if (func_801F2074(sel) == 1) {
            s = 0;
        } else if (sel == 6) {
            if (func_800B9FE0(D_800D6B88) != 0) {
                s = 1;
            } else {
                s = 3;
                k = func_800AEC08(0x29, 0x1E, 0x50);
                D_800E98E0[k] = 0xE;
            }
        } else {
            s = 1;
        }
        p = &D_801F47F8[s];
        func_800AA018(p->a);
        if (p->b != 0) {
            func_800AA018(p->b);
        }
        k = func_800AEC08(0x29, 0x1E, 0x50);
        D_800E98E0[k] = 0xD;
        D_800E9AA0[k] = s;
        D_800E98E0[D_801F4D68[sel]] = 1;
        x = 0;
        if (sel == 6) {
            if (p == &D_801F4810) {
                D_800E9C60[D_801F4D68[sel]] = 1;
            } else {
                D_800E9C60[D_801F4D68[sel]] = 0;
            }
        }
        do {
            if (x != sel && D_801F4D68[x] != 0) {
                D_800E9AA0[D_801F4D68[x]] = 1;
            }
            x++;
        } while (x != 7);
        func_8000B6BC(0x14);
        if (a3 == &D_801F4D78) {
            func_800BBFE0(6.0f);
        }
        if (a3 == &D_801F4D7C) {
            func_800BBFE0(1.0f);
        }
        if (a3 == D_801F4D68) {
            func_800BC240(1);
        }
        if (a3 == &D_801F4D6C) {
            func_800BC240(3);
        }
        if (a3 == &D_801F4D70) {
            func_800BC240(5);
        }
        if (a3 == &D_801F4D74) {
            func_800BC258(1);
            func_800A7678(1);
        }
        if (a3 == &D_801F4D80) {
            if (p == &D_801F4800) {
                func_800A7678(0x271);
            } else {
                func_800A7678(0x273);
            }
        }
    } else {
        func_800AA018(D_801F4808);
        if (D_801F480C != 0) {
            func_800AA018(D_801F480C);
        }
        k = func_800AEC08(0x29, 0x1E, 0x50);
        D_800E98E0[k] = 0xD;
        D_800E9AA0[k] = 2;
        for (x = 0; x < 7; x++) {
            if (D_801F4D68[x] != 0) {
                D_800E9AA0[D_801F4D68[x]] = 1;
            }
        }
        func_8000B6BC(0x14);
    }
    D_800E98E0[func_800AEC08(0x28, 0x1E, 0x4F)] = 3;
    func_800AFA14();
}
