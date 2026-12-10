#include "common.h"

void pad_80220728(s32 *p) {
    p[0] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);
void func_800B7138(s32 arg0);
void func_801A0D50(void *);
void func_80220AA8_ovl18(s32 arg0);

extern s32 D_8022AB94;
extern s32 D_8022AB98;
extern s32 func_80220818_ovl18;

void func_80220728_ovl18(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7138;
    D_800DF150[*D_8004A7C4] = func_80220AA8_ovl18;
    func_801A0D50(&func_80220818_ovl18);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8022AB94);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_8022AB98);
    goto loop_1;
}
