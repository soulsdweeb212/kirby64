#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];

s32 func_801A66B4(void) {
    u8 *obj = D_800E1B50[*D_8004A7C4];
    s32 v = *(s32 *)(*(u8 **)(obj + 0x94) + 0x18);
    s32 ret;

    if (v == 6 || v == 7) {
        return 1;
    }
    ret = 0;
    return ret;
}
