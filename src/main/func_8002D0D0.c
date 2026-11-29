#include "common.h"

void func_8002DE38(unsigned long long *q, unsigned long long *r, unsigned long long n, unsigned short d) {
    *q = n / d;
    *r = n % d;
}

s32 func_80026060(void *, s16 *, s32);
void func_8002D180(u8 *arg0) {
    s16 msg;
    msg = 0x11;
    func_80026060(arg0 + 0x50, &msg, 0);
}

typedef struct { u8 pad[0x24]; s32 arr[1]; } S8002D120_40;
typedef struct { u8 pad[0x40]; S8002D120_40 *p; } S8002D120;
extern S8002D120 *D_8003FB14;
void func_8002A508(s32 *);
s32 func_8002D120(s16 i) {
    func_8002A508(&D_8003FB14->p->arr[i]);
    return D_8003FB14->p->arr[i];
}

typedef struct { u8 pad[9]; u8 a; u8 pad2[7]; u8 b; u8 pad3[6]; } S8002D0D0_e;
typedef struct { u8 pad[0x68]; S8002D0D0_e *e; } S8002D0D0;
u8 func_8002D0D0(S8002D0D0 *arg0, u8 i) {
    S8002D0D0_e *e = &arg0->e[i];
    return (e->b * e->a) / 127;
}
