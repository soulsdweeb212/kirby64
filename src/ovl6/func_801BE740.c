#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_800E7880[];
void func_800B6684(s32 arg0);

s32 func_801BE490();                            /* extern */

void func_801BE740(void) {
    u8 *temp_v1;

    D_800DEF90[*D_8004A7C4] = func_800B6684;
    temp_v1 = &D_800E7880[*D_8004A7C4];
    *temp_v1 -= 2;
    func_801BE490();
}
