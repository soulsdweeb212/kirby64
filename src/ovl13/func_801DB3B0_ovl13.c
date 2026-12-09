#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DF150[];
extern char func_801DB2FC[], func_801E2E78[];
void func_800A447C(s32, s32, void *);
extern s32 D_filler;

void filler_c(void) { D_filler = 1; }

void func_801DB3B0_ovl13(s32 a) {
    while (1) {
        D_800DF150[*D_8004A7C4] = (s32)(func_801DB2FC + 0x164);
        func_800A447C(D_800DDC50[*D_8004A7C4], 7, func_801E2E78 + 0x34);
    }
}
