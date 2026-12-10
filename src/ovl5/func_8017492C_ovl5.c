#include "common.h"

extern u8 D_8012E7C0[];
void func_800A7678(s32);

void func_8017492C_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f) && ((*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) != -2)) {
        func_800A7678(0xE5);
        (*(s8 *)((u8 *)(D_8012E7C0) + 4)) = 1;
        (*(s8 *)((u8 *)(D_8012E7C0) + 0xD)) = -1;
    }
}
