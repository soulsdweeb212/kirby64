#include "common.h"
typedef struct { s32 t; u8 st, fl, b6, b7, b8; u8 pad[3]; } Pl;
extern Pl D_8018E228[];
extern u8 D_8018E224[], D_8018E1E0[];
extern s32 D_8018E030[], D_8018E050[];
extern u8 D_80186918[][6];
extern f32 D_800E25D0[], D_800EA6E0[];
extern s32 D_800E9C60[], D_800E9FE0[];
extern s32 *D_8004A7C4;
s32 func_80018A44(s32);
s32 func_8015EAB4(s32);
void func_8015F67C(s32);
void func_8015F804(s32);
s32 func_801608BC(s32);
s32 func_801612D0(s32, s32);

void func_8015ED9C(s32 arg0) {
    s32 ty;
    s32 i;
    s32 pad;
    f32 spd;
    Pl *p;
    s32 v;
    p = &D_8018E228[arg0];
    ty = D_8018E224[arg0];
    if (p->t != 0) {
        p->t--;
        if (p->t == 0) p->st = 0;
    }
    p->b7 = 0xFF;
    p->b8 = 0xFF;
    for (i = 0; i < 4; i++) {
        if (i != arg0 && func_801612D0(arg0, i) != 0) {
            if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E030[i]]) p->b8 = i;
            else p->b7 = i;
        }
    }
    v = D_8018E1E0[arg0];
    if (v >= 10) spd = 24.0f;
    else if (v >= 5) spd = 32.0f;
    else spd = 40.0f;
    if (p->st == 0) {
        p->t = func_80018A44(5) + 1;
        if (func_80018A44(16) < D_80186918[ty][0]) {
            p->st = 3;
            p->t = func_80018A44(6) + 5;
            return;
        }
        v = func_8015EAB4(arg0);
        if (v != 0xFF) {
            p->b6 = v;
            if (D_800E9C60[D_8018E050[v]] == 0) func_8015F67C(arg0);
            else func_8015F804(arg0);
        } else {
            if (func_80018A44(2) != 0) p->st = 2; else p->st = 1;
            p->t = func_80018A44(6) + 5;
        }
    }
    switch (p->st) {
    case 2:
        D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] + spd;
        if (D_800EA6E0[*D_8004A7C4] > 900.0f) D_800EA6E0[*D_8004A7C4] = 900.0f;
        D_800E9C60[*D_8004A7C4] = 2;
        break;
    case 1:
        D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] - spd;
        if (D_800EA6E0[*D_8004A7C4] < -900.0f) D_800EA6E0[*D_8004A7C4] = -900.0f;
        D_800E9C60[*D_8004A7C4] = 1;
        break;
    case 4:
        D_800E9FE0[*D_8004A7C4] = 1;
        if (func_80018A44(2) != 0) D_800E9C60[*D_8004A7C4] = 2; else D_800E9C60[*D_8004A7C4] = 1;
        p->st = 0;
        break;
    case 7:
        if (p->fl == 1) p->st = 2; else p->st = 1;
        p->t = func_80018A44(10) + 6;
        break;
    case 6:
        if ((p->fl == 1 && func_801608BC(p->b8) != 0) || (p->fl == 0 && func_801608BC(p->b7) != 0)) {
            p->st = 0;
            break;
        }
        if (p->fl == 1) p->st = 2; else p->st = 1;
        p->t = func_80018A44(10) + 6;
        break;
    case 8:
        if (func_80018A44(16) < D_80186918[ty][3]) {
            if ((p->fl == 1 && func_801608BC(p->b8) != 0) || (p->fl == 0 && func_801608BC(p->b7) != 0)) {
                D_800E9FE0[*D_8004A7C4] = 1;
                if (p->fl == 1) D_800E9C60[*D_8004A7C4] = 2; else D_800E9C60[*D_8004A7C4] = 1;
                p->st = 0;
            } else p->st = 0;
        } else p->st = 0;
        break;
    }
}
