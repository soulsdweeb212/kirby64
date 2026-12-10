#include "common.h"

extern u8 D_8012E7C0[];
s32 func_80018A44(s32);
void func_800A7678(s32);

void func_80174AEC_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f)) {
        if (func_80018A44(3) & 2) {
            func_800A7678(0xDE);
        } else {
            func_800A7678(0xDF);
        }
        func_800A7678(0xE7);
        (*(s8 *)((u8 *)(D_8012E7C0) + 4)) = 0;
        if ((*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) != -2) {
            (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = 8;
        }
    }
}
