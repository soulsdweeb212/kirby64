#include "common.h"

typedef struct { s32 a; s32 b; } Pair8015D2A8;
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_80161610(s32);
extern s32 *D_8004A7C4;
extern f32 D_800EAA60[];
extern s32 D_8018666C[][2];
extern s32 D_8018668C[][2];
extern s32 D_801866CC[][2];
extern s32 D_801866EC[][2];
extern Pair8015D2A8 D_8018E1E8[];

void func_8015D2A8(s32 arg0, s32 arg1, s32 arg2) {
    Pair8015D2A8 sp30;
    s32 i;

    sp30 = D_8018E1E8[arg1];
    if (arg2 != 0) {
        if (D_800EAA60[*D_8004A7C4] < 0.0f) {
            func_800AA018(D_8018668C[sp30.a][0]);
            func_800AA018(D_8018668C[sp30.a][1]);
        } else {
            func_800AA018(D_8018666C[sp30.a][0]);
            func_800AA018(D_8018666C[sp30.a][1]);
        }
    } else if (D_800EAA60[*D_8004A7C4] < 0.0f) {
        func_800AA018(D_801866EC[sp30.a][0]);
        func_800AA018(D_801866EC[sp30.a][1]);
    } else {
        func_800AA018(D_801866CC[sp30.a][0]);
        func_800AA018(D_801866CC[sp30.a][1]);
    }
    for (i = 0; i < 10; i++) {
        func_80161610(arg1);
        func_8000B6BC(1);
    }
}
