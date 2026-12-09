#include "common.h"

extern s32 D_8018E468[];
extern s32 D_8018E998[];

s32 func_80171768(s32 a) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (i != a && D_8018E998[i] == 0x51 && D_8018E468[i] < D_8018E468[a]) r++;
    }
    return r;
}
