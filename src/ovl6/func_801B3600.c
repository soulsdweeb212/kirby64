#include "common.h"

extern s32 *D_8004A7C4;
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);

extern s32 D_801C8278;
extern s32 D_801D0A98;

void func_801B3600(s32 arg0) {
    if (D_801D0A98 != 0) {
        func_80111C4C(func_80111A04((s32) &D_801C8278, *D_8004A7C4));
    }
}
