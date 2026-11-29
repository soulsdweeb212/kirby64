#include "common.h"

u8 *func_8009C18C(u8 *arg0, s16 *arg1) {
    u8 c = *arg0++;
    s32 v = c;
    s32 w;
    if (c & 0x80) {
        w = *arg0 + ((c & 0x7F) << 8);
        v = (u16)w;
        arg0++;
    }
    *arg1 = v + 1;
    return arg0;
}
