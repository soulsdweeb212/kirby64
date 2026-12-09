#include "common.h"

typedef struct { s16 type; s16 pad; s32 w; u8 a; u8 b; u8 c; u8 d; s32 f; } Msg80023300;
s32 func_80026060(void *, Msg80023300 *, s32);

void func_80023300(u8 *arg0, u8 arg1, u8 arg2) {
    Msg80023300 msg;
    msg.type = 2;
    msg.w = 0;
    msg.a = arg1 | 0xB0;
    msg.b = 0x5B;
    msg.c = arg2;
    func_80026060(arg0 + 0x50, &msg, 0);
}
