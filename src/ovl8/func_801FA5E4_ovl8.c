#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
void func_800A2300(s32);

void func_801FA5E4_ovl8(void *arg0) {
    if (D_800E0D50[*D_8004A7C4] == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x48)) = 0;
        func_800A2300((s32) arg0);
    }
}
