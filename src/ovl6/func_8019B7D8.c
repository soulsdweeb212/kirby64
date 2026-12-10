#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];

void func_8019B7D8(void) {
    s32 (*temp_v0_2)();
    u8 *temp_v0;
    void *temp_v1;

    temp_v0 = D_800E1B50[*D_8004A7C4];
    if (temp_v0 != NULL) {
        temp_v1 = (*(void **)((u8 *)(temp_v0) + 0x88));
        if (temp_v1 != NULL) {
            temp_v0_2 = (*(s32 (**)())((u8 *)(temp_v1) + 8));
            if (temp_v0_2 != NULL) {
                temp_v0_2();
            }
        }
    }
}
