#include "common.h"

typedef struct { s32 a; s32 b; s32 c; s32 d; } S10;
extern S10 D_800D7178[];
extern u8 func_8018EC68[];
s32 func_80171768(s32);

void func_80176108(void) {
    s32 i;
    s32 *q;
    S10 *p;
    for (i = 0, p = D_800D7178, q = (s32 *)(func_8018EC68 + 0x40); i != 4; i++, p++, q++) {
        p->d = func_80171768(i);
        if (*q) {
            if ((!i) && (!i)) {
            }
        }
    }
}
