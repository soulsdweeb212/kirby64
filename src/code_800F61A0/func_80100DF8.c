#include "common.h"

typedef struct { s32 f0; s32 f4; u8 pad[0x28]; } S8012B9B8;
extern u32 D_8012B9B0;
extern S8012B9B8 D_8012B9B8[];
extern s32 D_80124740[];

s32 func_80100DF8(s32 arg0) {
    s32 v = D_80124740[arg0];
    u32 i;
    for (i = 0; i < D_8012B9B0; i++) {
        if (v == D_8012B9B8[i].f4) {
            return 1;
        }
    }
    return 0;
}
