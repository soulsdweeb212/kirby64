#include "common.h"

void func_800A7678(s32);

s32 func_802016A8_ovl8();                       /* extern */

void func_8020165C_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && ((s32) arg2 == 1)) {
        func_800A7678(0x15C);
        func_802016A8_ovl8();
    }
}
