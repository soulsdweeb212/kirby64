#include "common.h"
typedef struct { s32 a, b; } S8;
typedef struct { u16 unk0; u8 pad[8]; } Pad10;
typedef struct { u8 pad[6]; u8 unk6; u8 pad7[5]; } Ent12;
typedef struct { u8 pad[0x10]; s32 unk10; } Sub10;
typedef struct { u8 pad[0x3C]; Sub10 *unk3C; } Obj3C;

void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AA018(s32);
s32 func_800AA368(s32);
void func_800AA49C(s32, s32, f32, s32, f32);
s32 func_800AF230(void);
void func_8015E850(void);
f32 func_801619E0(u8);
extern Pad10 D_80048F20[];
extern s32 *D_8004A7C4;
extern Obj3C *D_800DE350[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern s32 D_8018662C[];
extern S8 D_8018664C[];
extern S8 D_801867CC[];
extern S8 D_801867EC[];
extern u8 D_8018691D[];
extern S8 D_8018E1E8[];
extern u8 D_8018E224[];
extern Ent12 D_8018E228[];
extern s32 D_8018E050[];
extern u8 D_8018E258;

#define ABSDIFF(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

void func_8015DA24(s32 arg0, s32 arg1) {
    S8 sp58 = D_8018E1E8[arg1];
    s32 i;
    Pad10 *btn;
    Ent12 *e;


    D_800DF150[*D_8004A7C4] = NULL;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    func_800AA018(D_801867CC[sp58.a].a);
    func_800AA018(D_801867CC[sp58.a].b);
    while (func_800AF230() == 0) {
        func_8000B6BC(1);
        if (D_800EA520[*D_8004A7C4] != 8) {
            return;
        }
    }
    D_800EA520[*D_8004A7C4] = 9;
    i = 0;
    if (D_8018E224[arg1] == 4) {
        btn = &D_80048F20[arg1];
        while ((btn->unk0 & 0x400) && i != 30) {
            i++;
            func_8000B6BC(1);
        }
    } else {

        while (ABSDIFF(D_800E25D0[*D_8004A7C4], func_801619E0(D_8018E228[arg1].unk6)) < 100.0f &&
               D_800E2790[D_8018E050[D_8018E228[arg1].unk6]] > 350.0f) {
            if (func_80018A44(16) < D_8018691D[D_8018E258 * 6]) {
                break;
            }
            func_8000B6BC(1);
        }
    }
    D_800EA520[*D_8004A7C4] = 10;
    if (sp58.a == 0 || sp58.a == 2) {
        func_800AA018(D_801867EC[sp58.a].a);
        func_800AA018(D_801867EC[sp58.a].b);
        while (func_800AF230() == 0) {
            if (D_800EA520[*D_8004A7C4] != 10) {
                return;
            }
            func_8000B6BC(1);
        }
    } else {
        func_800AA49C(D_800DE350[*D_8004A7C4]->unk3C->unk10, D_8018664C[sp58.a].a, 0.0f, D_8018662C[sp58.a], 6.0f);
        while (func_800AA368(D_800DE350[*D_8004A7C4]->unk3C->unk10) == 0) {
            if (D_800EA520[*D_8004A7C4] != 10) {
                return;
            }
            func_8000B6BC(1);
        }
        func_800AA018(D_8018664C[sp58.a].a);
        if (D_8018664C[sp58.a].b != 0) {
            func_800AA018(D_8018664C[sp58.a].b);
        }
    }
    if (D_800EA520[*D_8004A7C4] == 10) {
        D_800EA520[*D_8004A7C4] = 0;
    }
    D_800DF150[*D_8004A7C4] = func_8015E850;
}
