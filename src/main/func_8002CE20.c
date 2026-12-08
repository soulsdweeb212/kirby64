#include "common.h"

typedef struct { s16 type; s16 pad; s32 a; s32 b; s32 c; } Msg8002CE20;
s32 func_80026060(void *, Msg8002CE20 *, s32);

void func_8002CE20(u8 *arg0, s32 arg1, u8 arg2) {
    Msg8002CE20 msg;
    if (arg2 == 0) {
        msg.type = 0xE;
        msg.a = arg1;
        func_80026060(arg0 + 0x50, &msg, 0);
    } else if (arg2 == 1) {
        msg.type = 0x18;
        msg.a = arg1;
        func_80026060(arg0 + 0x50, &msg, 0);
    } else if (arg2 == 2) {
        msg.type = 0x19;
        msg.a = arg1;
        func_80026060(arg0 + 0x50, &msg, 0);
    }
}
