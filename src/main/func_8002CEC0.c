#include "common.h"

typedef struct { s16 type; s16 pad; s32 a; s32 b; s32 c; } Msg8002CEC0;
s32 func_80026060(void *, Msg8002CEC0 *, s32);

void func_8002CEC0(u8 *arg0, s32 arg1) {
    Msg8002CEC0 msg;
    msg.type = 0xE;
    msg.a = arg1;
    func_80026060(arg0 + 0x50, &msg, 0);
}
