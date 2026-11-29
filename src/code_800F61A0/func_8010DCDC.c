#include "common.h"

typedef struct { u32 f : 1; u32 rest : 31; } BF;
typedef struct { BF b; u8 pad[0x3C]; s32 n; } C2;
extern C2 D_8012BD00;
typedef struct Node5C { struct Node5C *next; u8 pad[0x58]; } Node5C;
extern Node5C *D_8012BD4C;
extern Node5C D_8012BD50[32];

void func_8010DCDC(void) {
    s32 i;
    D_8012BD00.n = 0;
    D_8012BD00.b.f = 0;
    D_8012BD4C = D_8012BD50;
    for (i = 0; i < 31; i++) {
        D_8012BD50[i].next = &D_8012BD50[i + 1];
    }
    D_8012BD50[i].next = NULL;
}
