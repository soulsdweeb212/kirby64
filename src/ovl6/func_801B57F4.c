#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E8AE0[];
extern s32 D_801CD6B8;
void func_800A447C(s32, s32, void *);
void func_801A0D50(void *);
void func_801B57A0(s32 arg0);
void func_801B58A8(s32 arg0);

void func_801B57F4(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801B58A8;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
    func_801A0D50(func_801B57A0);
    func_800A447C(D_800DDC50[*D_8004A7C4], 6, &D_801CD6B8);
}
