#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
void func_800B6A2C(s32 arg0);
void func_8019BC34(f32 arg0);

s32 func_8019B164(f32);                         /* extern */

void func_80202150_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        D_800DEF90[*D_8004A7C4] = func_800B6A2C;
        func_8019B164(arg2);
        func_8019BC34(80.0f);
    }
}
