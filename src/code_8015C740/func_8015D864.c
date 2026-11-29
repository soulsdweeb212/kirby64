#include "common.h"

typedef struct { s32 a; s32 b; } Pair8015D864;
typedef struct { u8 pad[0x10]; s32 f10; } Inner8015D864;
typedef struct { u8 pad[0x3C]; Inner8015D864 *f3C; } Obj8015D864;
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);
s32 func_800AEC08(s32, s32, s32);
void func_800AF27C(void);
void func_8015E850(void);
extern s32 *D_8004A7C4;
extern Obj8015D864 *D_800DE350[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA520[];
extern s32 D_8018662C[];
extern s32 D_8018664C[][2];
extern s32 D_80186650[][2];
extern s32 D_801867AC[][2];
extern s32 D_801867B0[][2];
extern u8 D_8018E1E0[];
extern Pair8015D864 D_8018E1E8[];

void func_8015D864(s32 arg0, s32 arg1) {
    Pair8015D864 sp30;
    s32 pad[2];
    s32 idx;

    sp30 = D_8018E1E8[arg1];
    D_800DF150[*D_8004A7C4] = NULL;
    if (D_8018E1E0[arg1] != 0) {
        idx = func_800AEC08(6, 0, 0x70);
        D_800E98E0[idx] = 5;
        D_800E9AA0[idx] = arg1;
    }
    D_8018E1E0[arg1] = 0;
    func_800AA018(D_801867AC[sp30.a][0]);
    func_800AA018(D_801867B0[sp30.a][0]);
    func_800AF27C();
    func_800AA608(D_800DE350[*D_8004A7C4]->f3C->f10, D_8018664C[sp30.a][0], 0.0f, D_8018662C[sp30.a], 6.0f);
    func_800AA018(D_8018664C[sp30.a][0]);
    if (D_80186650[sp30.a][0] != 0) {
        func_800AA018(D_80186650[sp30.a][0]);
    }
    D_800EA520[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8015E850;
}
