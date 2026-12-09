#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_800A447C(s32, s32, void *);

extern s32 D_8022AD08;

void func_80225E40_ovl18(s32 arg0) {
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8022AD08);
    goto loop_1;
}
