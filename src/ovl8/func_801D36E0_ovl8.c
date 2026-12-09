#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
void func_800B6FD8(void);

void func_801D36E0_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DDC50[*D_8004A7C4] = 0;
}
