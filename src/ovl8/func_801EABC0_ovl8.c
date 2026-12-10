#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_800A447C(s32, s32, void *);
void func_800B6FD8(void);
void func_801A0D50(void *);
void func_801A3280(void);
void func_801EADD4_ovl8(s32 arg0);

extern s32 D_8021C070;
extern s32 D_8021C080;
extern s32 func_801EACB8_ovl8;

void func_801EABC0_ovl8(s32 arg0) {
    func_801A3280();
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DF150[*D_8004A7C4] = func_801EADD4_ovl8;
    func_801A0D50(&func_801EACB8_ovl8);
    D_800E8920[*D_8004A7C4] = 0;
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 4, &D_8021C070);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 6, &D_8021C080);
    goto loop_1;
}
