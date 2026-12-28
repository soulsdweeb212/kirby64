#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_800A447C(s32, s32, void *);

extern u8 D_801E5404[];
void func_801DDC40_ovl16(void);

void pad_801DDB8C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

void func_801DDB8C_ovl16(s32 arg0) {
    while (1) {
        D_800DF150[*D_8004A7C4] = func_801DDC40_ovl16;
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, D_801E5404);
    }
}
