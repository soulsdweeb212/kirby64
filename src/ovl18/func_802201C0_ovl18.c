#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);
void func_800B72AC(s32 arg0);
void func_801A0D50(void *);
void func_80220424_ovl18(s32 arg0);

extern s32 D_8022AB80;
extern s32 D_8022AB84;
extern s32 func_802202B8_ovl18;

void func_802201C0_ovl18(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    D_800DF150[*D_8004A7C4] = func_80220424_ovl18;
    func_801A0D50(&func_802202B8_ovl18);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 1, &D_8022AB80);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8022AB84);
    goto loop_1;
}
