#include "common.h"
extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
void func_801AA600(void *arg0);
void func_801AA690(void *arg0);

void func_801AA720(void *arg0) {
    s32 v;
    v = (D_800DD8D0[*D_8004A7C4] >> 30) ? 1 : 0;
    if (v) { func_801AA690(arg0); } else { func_801AA600(arg0); }
}
