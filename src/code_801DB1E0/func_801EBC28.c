#include "common.h"

/* identical to func_801DC2BC (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_800DDC50[];
extern char D_801F4240[];
void func_801A0D74(void);
void func_801E28C8(s32);
void func_800A447C(s32, s32, void *);

void func_801EBC28(void) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74();
}

void func_801DBD38(s32 arg0) {
loop:
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x14, D_801F4240);
    goto loop;
}

void func_801DF4CC(void) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74();
    func_801E28C8(0);
}
