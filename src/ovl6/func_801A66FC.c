#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern u8 D_800E7730[];
extern u8 D_801CA9F8[];
void func_801A2558(s32);

u8 func_801A66FC(void) {
    u8 *obj;
    u8 ret;
    s32 pad1;
    s32 pad2;
    u32 state;
    s32 unk84;

    obj = D_800E1B50[*D_8004A7C4];
    ret = obj[0x43];
    state = ret;
    unk84 = *(s32 *)(obj + 0x84);
    if (ret >= 13) {
        ret = 0;
        state = 0;
    }
    if (D_800E7730[*D_8004A7C4] == 0 && unk84 == 0) {
        if (*(s32 *)(*(u8 **)(obj + 0x88) + 0x10) != 0) {
            func_801A2558(*(s32 *)(*(u8 **)(obj + 0x88) + 0x10));
        } else {
            func_801A2558((s32) D_801CA9F8);
        }
    }
    if (state == 1 && obj[0x3E] == 2 && obj[0x3F] == 6) {
        ret = 7;
    } else {
        switch (state) {
        case 0:
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
            ret = 0;
            break;
        case 2:
            ret = 1;
            break;
        case 3:
            ret = 2;
            break;
        case 4:
            ret = 3;
            break;
        case 9:
            ret = 4;
            break;
        case 10:
            ret = 5;
            break;
        case 11:
            ret = 6;
            break;
        case 12:
            ret = 8;
            break;
        }
    }
    return ret;
}
