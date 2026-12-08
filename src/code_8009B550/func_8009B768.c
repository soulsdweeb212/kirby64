#include "common.h"

typedef struct T {
    u32 cnt;
    s32 kind;
    char p8[0xC];
    u16 u14;
    u16 u16;
    u32 w[1];
} T;
extern s32 D_800D6A38[];
extern s32 D_800D6A58[];
extern u32 *D_800D6A78[];
extern T **D_800D6A98[];

void func_8009B768(s32 arg0, u32 *arg1, u32 *arg2) {
    s32 i;
    u32 j;

    if (arg0 < 8) {
        D_800D6A38[arg0] = arg1[0];
        D_800D6A58[arg0] = arg2[0];
        D_800D6A78[arg0] = arg1 + 1;
        D_800D6A98[arg0] = (T **)(arg2 + 1);
        for (i = 1; i <= D_800D6A38[arg0]; i++) {
            arg1[i] += (u32)arg1;
        }
        for (i = 1; i <= D_800D6A58[arg0]; i++) {
            arg2[i] += (u32)arg2;
        }
        for (i = 0; i < D_800D6A58[arg0]; i++) {
            for (j = 0; j < D_800D6A98[arg0][i]->cnt; j++) {
                D_800D6A98[arg0][i]->w[j] += (u32)arg2;
            }
            if (D_800D6A98[arg0][i]->kind == 2) {
                if (D_800D6A98[arg0][i]->u16 & 1) {
                    j = D_800D6A98[arg0][i]->cnt;
                    D_800D6A98[arg0][i]->w[j] += (u32)arg2;
                } else if (D_800D6A98[arg0][i]->u14 != 0) {
                    for (j = D_800D6A98[arg0][i]->cnt; j < D_800D6A98[arg0][i]->cnt + D_800D6A98[arg0][i]->u14; j++) {
                        D_800D6A98[arg0][i]->w[j] += (u32)arg2;
                    }
                } else {
                    for (j = D_800D6A98[arg0][i]->cnt; j < D_800D6A98[arg0][i]->cnt * 2; j++) {
                        D_800D6A98[arg0][i]->w[j] += (u32)arg2;
                    }
                }
            }
        }
    }
}
