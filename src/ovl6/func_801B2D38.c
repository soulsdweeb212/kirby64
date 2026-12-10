#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern s32 D_800E8E60[];
void func_800B7514(void);

void func_801B2D38(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B7514;
    D_800E8E60[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 0;
}
