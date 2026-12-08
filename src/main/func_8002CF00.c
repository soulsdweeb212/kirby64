#include "common.h"

typedef struct { s16 type; s16 pad; s16 a; s16 pad2; s32 b; s32 c; } Msg8002CF00;
s32 func_80026060(void *, Msg8002CF00 *, s32);

void func_8002CF00(u8 *arg0, s16 arg1) {
    Msg8002CF00 msg;
    msg.type = 0xA;
    msg.a = arg1;
    func_80026060(arg0 + 0x50, &msg, 0);
}
