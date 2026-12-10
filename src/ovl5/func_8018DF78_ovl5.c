#include "common.h"

extern u8 D_8012E7C0[];

void func_8018DF78_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f)) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) + 1);
    }
}
