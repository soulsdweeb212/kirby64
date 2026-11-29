#include "common.h"

typedef struct { s16 type; s16 pad; s32 a; s32 b; s32 c; } Msg8002D180;
s32 func_80026060(void *, Msg8002D180 *, s32);
void func_8002D180(u8 *arg0) {
    Msg8002D180 msg;
    msg.type = 0x11;
    func_80026060(arg0 + 0x50, &msg, 0);
}

typedef struct { u8 pad[0x24]; s32 arr[1]; } S8002D120_40;
typedef struct { u8 pad[0x40]; S8002D120_40 *p; } S8002D120;
extern S8002D120 *D_8003FB14;
void func_8002A508(s32 *);
s32 func_8002D120(s32 arg0) {
    s16 i = arg0;
    func_8002A508(&D_8003FB14->p->arr[i]);
    return D_8003FB14->p->arr[i];
}
