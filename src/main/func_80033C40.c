#include "common.h"

s32 func_8002F810(void *mq, u8 address, u8 *buffer);
s32 func_80037850(void *timer, u64 countdown, u64 interval, void *mq, void *msg);
s32 func_8002D500(void *mq, void *msg, s32 flag);
extern u8 D_80098AF8[];
extern u8 D_80098B18[];
extern u8 D_80098B30[];

s32 func_80033C40(void *mq, u8 address, u8 *buffer, s32 length) {
    s32 ret = 0;

    while (length > 0) {
        ret = func_8002F810(mq, address, buffer);
        if (ret != 0) {
            return ret;
        }
        length -= 8;
        address++;
        buffer += 8;
        func_80037850(D_80098AF8, 562500, 0, D_80098B18, D_80098B30);
        func_8002D500(D_80098B18, NULL, 1);
    }
    return ret;
}
