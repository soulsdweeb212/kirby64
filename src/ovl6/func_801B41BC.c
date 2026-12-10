#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EC2E0[];

s32 func_801AC840();                            /* extern */

void func_801B41BC(void) {
    if (D_800EC2E0[*D_8004A7C4] != 0) {
        func_801AC840();
    }
}
