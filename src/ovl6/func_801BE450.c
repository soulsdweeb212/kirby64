#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
void func_800B67A8(s32 arg0);

s32 func_801BE490();                            /* extern */

void func_801BE450(void) {
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    func_801BE490();
}
