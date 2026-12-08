#include "common.h"

typedef struct { u8 pad[0x24]; s32 arr[1]; } S8002D120_40;
typedef struct { u8 pad[0x40]; S8002D120_40 *p; } S8002D120;
extern S8002D120 *D_8003FB14;
void func_8002A508(s32 *, void *, s32);

s32 func_8002D120(s16 i, void *b, s32 c) {
    func_8002A508(&D_8003FB14->p->arr[i], b, c);
    return D_8003FB14->p->arr[i];
}
