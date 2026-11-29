#include "common.h"

typedef struct { s32 unk0, unk4, unk8, unkC; } S7178;
extern S7178 D_800D7178[4];

s32 func_8017962C(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_800D7178[i].unk0 == 0 && D_800D7178[i].unkC == 0) {
            return 1;
        }
    }
    return 0;
}
