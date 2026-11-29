#include "common.h"

/* identical to func_8017485C (matched), with its names changed by decompdecomp */
typedef struct { u32 w0; u32 w1; } G;
extern char D_801874A0[];
extern u32 *D_8004A7C4;
extern s32 D_8018ECE4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern void *D_800DF150[];
extern f32 D_800E2950[];
extern f32 D_800E2410[];
extern s32 D_8018E478[][82];
extern f32 D_8018EB48[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_80177D04(void);

void func_80177A0C(G **a) {
    G *p = (*a)++;
    p->w0 = 0xDE000000;
    p->w1 = (u32)D_801874A0;
}

void func_80177C64(s32 a0) {
    D_8018ECE4 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 10;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    func_8000B6BC(6);
    D_800DF150[*D_8004A7C4] = func_80177D04;
    func_800AFA14();
}

void func_80175808(s32 a0) {
    D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[D_800E98E0[*D_8004A7C4]][D_800E9AA0[*D_8004A7C4]]];
    D_800E2410[*D_8004A7C4] = D_8018EB48[D_800E98E0[*D_8004A7C4]];
}

void func_80176484(void) {
}
